// Stub minimo de System.Speech (Synthesis) para Mono aarch64.
// Axiom Verge 2 declara un campo SpeechSynthesizer (TTS de
// accesibilidad) y Mono no trae System.Speech: sin este assembly
// muere con TypeLoadException al construir THGame. Todo es no-op:
// no hay sintesis de voz en la consola, el resto del juego sigue.
using System;
using System.Collections.Generic;
using System.Collections.ObjectModel;
using System.ComponentModel;
using System.Globalization;
using System.IO;
using System.Threading;

[assembly: System.Reflection.AssemblyTitle("System.Speech")]
[assembly: System.Reflection.AssemblyVersion("4.0.0.0")]
[assembly: System.Reflection.AssemblyFileVersion("4.0.0.0")]

namespace System.Speech.AudioFormat
{
    public enum AudioBitsPerSample { Eight = 8, Sixteen = 16 }
    public enum AudioChannel { Mono = 1, Stereo = 2 }
    public enum EncodingFormat { Pcm = 1, ALaw = 6, ULaw = 7 }
    public class SpeechAudioFormatInfo
    {
        public SpeechAudioFormatInfo(int samplesPerSecond, AudioBitsPerSample bitsPerSample, AudioChannel channel)
        { SamplesPerSecond = samplesPerSecond; BitsPerSample = bitsPerSample; ChannelCount = channel; EncodingFormat = EncodingFormat.Pcm; }
        public SpeechAudioFormatInfo(EncodingFormat encodingFormat, int samplesPerSecond, AudioBitsPerSample bitsPerSample, AudioChannel channel, int averageBytesPerSecond, int blockAlign, byte[] formatSpecificData)
        { EncodingFormat = encodingFormat; SamplesPerSecond = samplesPerSecond; BitsPerSample = bitsPerSample; ChannelCount = channel; AverageBytesPerSecond = averageBytesPerSecond; BlockAlign = blockAlign; }
        public int AverageBytesPerSecond { get; private set; }
        public AudioBitsPerSample BitsPerSample { get; private set; }
        public int BlockAlign { get; private set; }
        public AudioChannel ChannelCount { get; private set; }
        public EncodingFormat EncodingFormat { get; private set; }
        public int SamplesPerSecond { get; private set; }
    }
}

namespace System.Speech.Synthesis
{
    public enum SynthesizerState { Ready, Speaking, Paused }
    public enum VoiceGender { NotSet, Male, Female, Neutral }
    public enum VoiceAge { NotSet, Child, Teen, Adult, Senior }
    public enum SynthesisTextFormat { Text, Ssml }
    public enum SynthesisMediaType { Text, Ssml, WaveAudio }
    public enum PromptBreak { None, ExtraSmall, Small, Medium, Large, ExtraLarge }
    public enum PromptEmphasis { NotSet, Strong, Moderate, Reduced, None }
    public enum PromptRate { NotSet, ExtraSlow, Slow, Medium, Fast, ExtraFast }
    public enum PromptVolume { NotSet, Silent, ExtraSoft, Soft, Medium, Loud, ExtraLoud, Default }
    public enum SayAs { NotSet, SpellOut, NumberOrdinal, NumberCardinal, Date, Time, Telephone, Text, Number, Currency, Url, Email }

    public class PromptEventArgs : AsyncCompletedEventArgs
    {
        public PromptEventArgs(Prompt prompt) : base(null, false, null) { Prompt = prompt; }
        public Prompt Prompt { get; private set; }
    }
    public class SpeakStartedEventArgs : PromptEventArgs { public SpeakStartedEventArgs(Prompt p) : base(p) {} }
    public class SpeakCompletedEventArgs : PromptEventArgs { public SpeakCompletedEventArgs(Prompt p) : base(p) {} }
    public class BookmarkReachedEventArgs : PromptEventArgs
    {
        public BookmarkReachedEventArgs(Prompt p, string bookmark, TimeSpan audioPosition) : base(p) { Bookmark = bookmark; AudioPosition = audioPosition; }
        public TimeSpan AudioPosition { get; private set; }
        public string Bookmark { get; private set; }
    }
    public class PhonemeReachedEventArgs : PromptEventArgs
    {
        public PhonemeReachedEventArgs(Prompt p, string phoneme, TimeSpan audioPosition, TimeSpan duration, SynthesizerEmphasis emphasis, string nextPhoneme) : base(p)
        { Phoneme = phoneme; AudioPosition = audioPosition; Duration = duration; Emphasis = emphasis; NextPhoneme = nextPhoneme; }
        public TimeSpan AudioPosition { get; private set; }
        public TimeSpan Duration { get; private set; }
        public SynthesizerEmphasis Emphasis { get; private set; }
        public string NextPhoneme { get; private set; }
        public string Phoneme { get; private set; }
    }
    public class VisemeReachedEventArgs : PromptEventArgs
    {
        public VisemeReachedEventArgs(Prompt p, int viseme, TimeSpan audioPosition, TimeSpan duration, SynthesizerEmphasis emphasis, int nextViseme) : base(p)
        { Viseme = viseme; AudioPosition = audioPosition; Duration = duration; Emphasis = emphasis; NextViseme = nextViseme; }
        public TimeSpan AudioPosition { get; private set; }
        public TimeSpan Duration { get; private set; }
        public SynthesizerEmphasis Emphasis { get; private set; }
        public int NextViseme { get; private set; }
        public int Viseme { get; private set; }
    }
    public class SpeakProgressEventArgs : PromptEventArgs
    {
        public SpeakProgressEventArgs(Prompt p, string text, TimeSpan audioPosition, int characterPosition, int characterCount) : base(p)
        { Text = text; AudioPosition = audioPosition; CharacterPosition = characterPosition; CharacterCount = characterCount; }
        public TimeSpan AudioPosition { get; private set; }
        public int CharacterCount { get; private set; }
        public int CharacterPosition { get; private set; }
        public string Text { get; private set; }
    }
    public class StateChangedEventArgs : EventArgs
    {
        public StateChangedEventArgs(SynthesizerState state) { State = state; }
        public SynthesizerState State { get; private set; }
    }
    public class VoiceChangeEventArgs : PromptEventArgs
    {
        public VoiceChangeEventArgs(Prompt p, VoiceInfo voice) : base(p) { Voice = voice; }
        public VoiceInfo Voice { get; private set; }
    }
    [Flags]
    public enum SynthesizerEmphasis { None = 0, Emphasized = 1, Stressed = 2 }

    public class PromptStyle
    {
        public PromptStyle() {}
        public PromptStyle(PromptEmphasis emphasis) { Emphasis = emphasis; }
        public PromptStyle(PromptRate rate) { Rate = rate; }
        public PromptStyle(PromptVolume volume) { Volume = volume; }
        public PromptEmphasis Emphasis { get; set; }
        public PromptRate Rate { get; set; }
        public PromptVolume Volume { get; set; }
    }

    public class PromptBuilder
    {
        private string text = "";
        public PromptBuilder() {}
        public PromptBuilder(CultureInfo culture) { Culture = culture; }
        public CultureInfo Culture { get; set; }
        public bool IsEmpty { get { return text.Length == 0; } }
        public void AppendText(string textToSpeak) { text += textToSpeak; }
        public void AppendText(string textToSpeak, PromptEmphasis emphasis) { text += textToSpeak; }
        public void AppendText(string textToSpeak, SayAs interpretAs) { text += textToSpeak; }
        public void AppendTextWithHint(string textToSpeak, string pronunciation) { text += textToSpeak; }
        public void AppendTextWithHint(string textToSpeak, SayAs sayAs) { text += textToSpeak; }
        public void AppendSsml(string ssml) { text += ssml; }
        public void AppendSsml(Uri ssmlFile) {}
        public void AppendSsmlMarkup(string ssmlMarkup) { text += ssmlMarkup; }
        public void AppendBreak() {}
        public void AppendBreak(PromptBreak strength) {}
        public void AppendBreak(TimeSpan duration) {}
        public void AppendBookmark(string bookmarkName) {}
        public void AppendAudio(string path) {}
        public void AppendAudio(Uri audioFile) {}
        public void AppendAudio(Uri audioFile, string alternateText) {}
        public void AppendPromptBuilder(PromptBuilder promptBuilder) { if (promptBuilder != null) text += promptBuilder.ToString(); }
        public void StartStyle(PromptStyle style) {}
        public void EndStyle() {}
        public void StartVoice(CultureInfo culture) {}
        public void StartVoice(VoiceGender gender) {}
        public void StartVoice(VoiceAge age) {}
        public void StartVoice(string name) {}
        public void StartVoice(VoiceGender gender, VoiceAge age) {}
        public void StartVoice(VoiceGender gender, VoiceAge age, int voiceAlternate) {}
        public void EndVoice() {}
        public void StartSentence() {}
        public void EndSentence() {}
        public void StartParagraph() {}
        public void EndParagraph() {}
        public void ClearContent() { text = ""; }
        public override string ToString() { return text; }
    }

    public class Prompt
    {
        internal Prompt() {}
        public Prompt(string textToSpeak) {}
        public Prompt(string textToSpeak, SynthesisTextFormat media) {}
        public Prompt(PromptBuilder promptBuilder) {}
        public bool IsCompleted { get; internal set; }
    }
    public class FilePrompt : Prompt
    {
        public FilePrompt(string path, SynthesisMediaType media) {}
        public FilePrompt(Uri promptFile, SynthesisMediaType media) {}
    }

    public class VoiceInfo
    {
        internal VoiceInfo() {}
        public IDictionary<string, string> AdditionalInfo { get { return new Dictionary<string, string>(); } }
        public VoiceAge Age { get { return VoiceAge.NotSet; } }
        public CultureInfo Culture { get { return CultureInfo.CurrentCulture; } }
        public string Description { get { return ""; } }
        public VoiceGender Gender { get { return VoiceGender.NotSet; } }
        public string Id { get { return ""; } }
        public string Name { get { return ""; } }
        public ReadOnlyCollection<System.Speech.AudioFormat.SpeechAudioFormatInfo> SupportedAudioFormats
        { get { return new ReadOnlyCollection<System.Speech.AudioFormat.SpeechAudioFormatInfo>(new List<System.Speech.AudioFormat.SpeechAudioFormatInfo>()); } }
    }
    public class InstalledVoice
    {
        internal InstalledVoice() { VoiceInfo = new VoiceInfo(); }
        public bool Enabled { get; set; }
        public VoiceInfo VoiceInfo { get; private set; }
    }

    public sealed class SpeechSynthesizer : IDisposable
    {
        public SpeechSynthesizer() { Volume = 100; }
        public int Rate { get; set; }
        public int Volume { get; set; }
        public SynthesizerState State { get { return SynthesizerState.Ready; } }
        public VoiceInfo Voice { get { return new VoiceInfo(); } }
        public event EventHandler<BookmarkReachedEventArgs> BookmarkReached;
        public event EventHandler<PhonemeReachedEventArgs> PhonemeReached;
        public event EventHandler<SpeakCompletedEventArgs> SpeakCompleted;
        public event EventHandler<SpeakProgressEventArgs> SpeakProgress;
        public event EventHandler<SpeakStartedEventArgs> SpeakStarted;
        public event EventHandler<StateChangedEventArgs> StateChanged;
        public event EventHandler<VisemeReachedEventArgs> VisemeReached;
        public event EventHandler<VoiceChangeEventArgs> VoiceChange;
        public void AddLexicon(Uri uri, string mediaType) {}
        public void RemoveLexicon(Uri uri) {}
        public Prompt GetCurrentlySpokenPrompt() { return null; }
        public ReadOnlyCollection<InstalledVoice> GetInstalledVoices()
        { return new ReadOnlyCollection<InstalledVoice>(new List<InstalledVoice>()); }
        public ReadOnlyCollection<InstalledVoice> GetInstalledVoices(CultureInfo culture)
        { return GetInstalledVoices(); }
        public void Pause() {}
        public void Resume() {}
        public void SelectVoice(string name) {}
        public void SelectVoiceByHints(VoiceGender gender) {}
        public void SelectVoiceByHints(VoiceGender gender, VoiceAge age) {}
        public void SelectVoiceByHints(VoiceGender gender, VoiceAge age, int voiceAlternate) {}
        public void SelectVoiceByHints(VoiceGender gender, VoiceAge age, int voiceAlternate, CultureInfo culture) {}
        public void SetOutputToAudioStream(Stream audioDestination, System.Speech.AudioFormat.SpeechAudioFormatInfo formatInfo) {}
        public void SetOutputToDefaultAudioDevice() {}
        public void SetOutputToNull() {}
        public void SetOutputToWaveFile(string path) {}
        public void SetOutputToWaveFile(string path, System.Speech.AudioFormat.SpeechAudioFormatInfo formatInfo) {}
        public void SetOutputToWaveStream(Stream audioDestination) {}
        public void Speak(string textToSpeak) { Complete(new Prompt(textToSpeak), false); }
        public void Speak(PromptBuilder promptBuilder) { Complete(new Prompt(promptBuilder), false); }
        public void Speak(Prompt prompt) { Complete(prompt, false); }
        public Prompt SpeakAsync(string textToSpeak) { Prompt p = new Prompt(textToSpeak); Complete(p, true); return p; }
        public Prompt SpeakAsync(PromptBuilder promptBuilder) { Prompt p = new Prompt(promptBuilder); Complete(p, true); return p; }
        public void SpeakAsync(Prompt prompt) { Complete(prompt, true); }
        public void SpeakAsyncCancel(Prompt prompt) { if (prompt != null) prompt.IsCompleted = true; }
        public void SpeakAsyncCancelAll() {}
        public void SpeakSsml(string textToSpeak) { Complete(new Prompt(textToSpeak, SynthesisTextFormat.Ssml), false); }
        public Prompt SpeakSsmlAsync(string textToSpeak) { Prompt p = new Prompt(textToSpeak, SynthesisTextFormat.Ssml); Complete(p, true); return p; }
        public void Dispose() {}
        private void Complete(Prompt prompt, bool async)
        {
            if (prompt == null) return;
            if (!async) { prompt.IsCompleted = true; Raise(prompt); return; }
            ThreadPool.QueueUserWorkItem(delegate(object state) { prompt.IsCompleted = true; Raise(prompt); });
        }
        private void Raise(Prompt prompt)
        {
            // Referencias para que el compilador no avise de eventos sin uso.
            if (BookmarkReached != null || PhonemeReached != null || SpeakProgress != null ||
                StateChanged != null || VisemeReached != null || VoiceChange != null) {}
            EventHandler<SpeakStartedEventArgs> started = SpeakStarted;
            if (started != null) { try { started(this, new SpeakStartedEventArgs(prompt)); } catch {} }
            EventHandler<SpeakCompletedEventArgs> completed = SpeakCompleted;
            if (completed != null) { try { completed(this, new SpeakCompletedEventArgs(prompt)); } catch {} }
        }
    }
}
