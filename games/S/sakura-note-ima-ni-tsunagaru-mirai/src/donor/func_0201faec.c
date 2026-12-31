/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndCaptureStart from blue-dragon-awakened-shadow/src/donor/NNSi_SndCaptureStart.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern void func_0200debc(const void *startAddr, u32 nBytes);
typedef void (*SNDAlarmHandler)(void *);
typedef enum SNDChannelOut {
    SND_CHANNEL_OUT_MIXER,
    SND_CHANNEL_OUT_BYPASS
} SNDChannelOut;
typedef enum SNDOutput {
    SND_OUTPUT_MIXER,
    SND_OUTPUT_CHANNEL1,
    SND_OUTPUT_CHANNEL3,
    SND_OUTPUT_CHANNEL1_3
} SNDOutput;
typedef enum {
    SND_CAPTURE_0,
    SND_CAPTURE_1
} SNDCapture;
typedef enum {
    SND_CAPTURE_FORMAT_PCM16,
    SND_CAPTURE_FORMAT_PCM8
} SNDCaptureFormat;
typedef enum {
    SND_CAPTURE_IN_MIXER,
    SND_CAPTURE_IN_CHANNEL,
    SND_CAPTURE_IN_MIXER_L  = SND_CAPTURE_IN_MIXER,
    SND_CAPTURE_IN_MIXER_R  = SND_CAPTURE_IN_MIXER,
    SND_CAPTURE_IN_CHANNEL0 = SND_CAPTURE_IN_CHANNEL,
    SND_CAPTURE_IN_CHANNEL2 = SND_CAPTURE_IN_CHANNEL
} SNDCaptureIn;
typedef enum {
    SND_CAPTURE_OUT_NORMAL,
    SND_CAPTURE_OUT_CHANNEL_MIX,
    SND_CAPTURE_OUT_CHANNEL0_MIX = SND_CAPTURE_OUT_CHANNEL_MIX,
    SND_CAPTURE_OUT_CHANNEL2_MIX = SND_CAPTURE_OUT_CHANNEL_MIX
} SNDCaptureOut;
typedef enum {
    SND_WAVE_FORMAT_PCM8,
    SND_WAVE_FORMAT_PCM16,
    SND_WAVE_FORMAT_ADPCM,
    SND_WAVE_FORMAT_PSG,
    SND_WAVE_FORMAT_NOISE = SND_WAVE_FORMAT_PSG
} SNDWaveFormat;
typedef enum {
    SND_CHANNEL_LOOP_MANUAL,
    SND_CHANNEL_LOOP_REPEAT,
    SND_CHANNEL_LOOP_1SHOT
} SNDChannelLoop;
typedef enum {
    SND_CHANNEL_DATASHIFT_NONE,
    SND_CHANNEL_DATASHIFT_1BIT,
    SND_CHANNEL_DATASHIFT_2BIT,
    SND_CHANNEL_DATASHIFT_4BIT
} SNDChannelDataShift;
extern void func_0200fa54(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_0200fbe8(int chNo, SNDWaveFormat format, const void *dataAddr, SNDChannelLoop loop, int loopStart,
                                int dataLen, int volume, SNDChannelDataShift shift, int timer, int pan);
extern void func_0200fae0(SNDCapture capture, SNDCaptureFormat format, void *buffer_p, u32 length, BOOL loopFlag,
                             SNDCaptureIn in, SNDCaptureOut out);
extern void func_0200fb20(int alarmNo, u32 tick, u32 period, SNDAlarmHandler handler, void *arg);
extern void func_0200fcb4(SNDOutput left, SNDOutput right, SNDChannelOut channel1, SNDChannelOut channel3);
typedef enum {
    NNS_SND_CAPTURE_FORMAT_PCM16,
    NNS_SND_CAPTURE_FORMAT_PCM8
} NNSSndCaptureFormat;
typedef enum {
    NNS_SND_CAPTURE_TYPE_REVERB,
    NNS_SND_CAPTURE_TYPE_EFFECT,
    NNS_SND_CAPTURE_TYPE_SAMPLING
} NNSSndCaptureType;
typedef void (*NNSSndCaptureCallback)(void *bufferL, void *bufferR, u32 len, NNSSndCaptureFormat format, void *arg);
extern BOOL func_0201faec(NNSSndCaptureType type, void *buffer0, void *buffer1, u32 bufLen, NNSSndCaptureFormat format,
                                 SNDCaptureIn input, SNDCaptureOut output, BOOL loopFlag, int sampleRate, int volume, int pan0,
                                 int pan1, int interval, NNSSndCaptureCallback callback, void *arg);
extern BOOL func_0201e7ec(u32 chBitFlag);
extern BOOL func_0201e864(u32 capBitFlag);
extern void func_0201e888(u32 capBitFlag);
extern int func_0201e8a4(void);
extern void func_0201e8ec(int alarmNo);
typedef struct NNSSndFader {
    int origin;
    int target;
    int counter;
    int frame;
} NNSSndFader;
extern void func_020237c8(NNSSndFader *fader);
extern void func_020237e0(NNSSndFader *fader, int target, int frame);
typedef struct CaptureParam {
    BOOL activeFlag;
    NNSSndCaptureType type;
    NNSSndCaptureFormat format;
    void *bufferL;
    void *bufferR;
    u32 bufLen;
    u32 blockSize;
    int curBuffer;
    u32 chBitMask;
    u32 playChBitMask;
    u32 capBitMask;
    int alarmNo;
    int interval;
    NNSSndCaptureCallback callback;
    void *callbackArg;
    NNSSndFader fader;
    BOOL fadeOutFlag;
    int volume;
} CaptureParam;
extern CaptureParam data_020adedc;
extern void func_0202002c(void *arg);
BOOL func_0201faec(NNSSndCaptureType type, void *buffer0, void *buffer1, u32 bufLen, NNSSndCaptureFormat format,
                          SNDCaptureIn input, SNDCaptureOut output, BOOL loopFlag, int sampleRate, int volume, int pan0,
                          int pan1, int interval, NNSSndCaptureCallback callback, void *arg) {
    SNDWaveFormat wave_format;
    SNDCaptureFormat capture_format;
    u32 chBitMask     = 0;
    u32 playChBitMask = 0;
    u32 capBitMask    = 0;
    int alarmNo       = -1;
    unsigned int samples;
    int timer;
    u32 alarmTimer;
    u32 alarmOffset;
    BOOL is8bit;
    CaptureParam *cap = &data_020adedc;

    ((void) 0);
    ((void) 0);
    ((void) 0);
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_0200debc(buffer0, bufLen);
    func_0200debc(buffer1, bufLen);

    is8bit = format == NNS_SND_CAPTURE_FORMAT_PCM8 ? 1 : 0;

    timer = (33513982 / 2) / sampleRate;
    ((void) 0);

    if (callback != ((void *) 0)) {
        ((void) 0);

        samples = bufLen;
        if (!is8bit) {
            samples >>= 1;
        }
        ((void) 0);

        timer      = ((timer + 16) & ~0x1f);
        alarmTimer = (timer >> 5) * (samples / interval);

        alarmOffset = 32;
        if (!is8bit) {
            alarmOffset >>= 1;
        }
        alarmOffset *= (timer >> 5);
    }

    wave_format    = is8bit ? SND_WAVE_FORMAT_PCM8 : SND_WAVE_FORMAT_PCM16;
    capture_format = is8bit ? SND_CAPTURE_FORMAT_PCM8 : SND_CAPTURE_FORMAT_PCM16;

    chBitMask |= (1 << 1) | (1 << 3);
    capBitMask |= (1 << SND_CAPTURE_0) | (1 << SND_CAPTURE_1);

    if (type != NNS_SND_CAPTURE_TYPE_SAMPLING) {
        playChBitMask = chBitMask;
    }

    if (callback != ((void *) 0)) {
        alarmNo = func_0201e8a4();
        if (alarmNo < 0) {
            return 0;
        }
    }
    if (!func_0201e864(capBitMask)) {
        if (alarmNo >= 0) {
            func_0201e8ec(alarmNo);
        }
        return 0;
    }
    if (!func_0201e7ec(chBitMask)) {
        if (alarmNo >= 0) {
            func_0201e8ec(alarmNo);
        }
        func_0201e888(capBitMask);
        return 0;
    }

    func_0200fbe8(1, wave_format, buffer0, loopFlag ? SND_CHANNEL_LOOP_REPEAT : SND_CHANNEL_LOOP_1SHOT, 0,
                        (int) (bufLen >> 2), volume, SND_CHANNEL_DATASHIFT_NONE, timer, pan0);
    func_0200fae0(SND_CAPTURE_0, capture_format, buffer0, bufLen >> 2, loopFlag, input, output);
    func_0200fbe8(3, wave_format, buffer1, loopFlag ? SND_CHANNEL_LOOP_REPEAT : SND_CHANNEL_LOOP_1SHOT, 0,
                        (int) (bufLen >> 2), volume, SND_CHANNEL_DATASHIFT_NONE, timer, pan1);
    func_0200fae0(SND_CAPTURE_1, capture_format, buffer1, bufLen >> 2, loopFlag, input, output);

    if (alarmNo >= 0) {
        func_0200fb20(alarmNo, alarmTimer + alarmOffset, alarmTimer, func_0202002c, cap);
    }

    if (type == NNS_SND_CAPTURE_TYPE_EFFECT) {
        func_0200fcb4(SND_OUTPUT_CHANNEL1, SND_OUTPUT_CHANNEL3, SND_CHANNEL_OUT_BYPASS, SND_CHANNEL_OUT_BYPASS);
    }

    func_0200fa54(playChBitMask, capBitMask, alarmNo >= 0 ? (u32) (1 << alarmNo) : 0, 0);

    cap->activeFlag = 1;
    cap->type       = type;

    cap->chBitMask     = chBitMask;
    cap->playChBitMask = playChBitMask;
    cap->capBitMask    = capBitMask;
    cap->alarmNo       = alarmNo;

    cap->format    = format;
    cap->bufferL   = buffer0;
    cap->bufferR   = buffer1;
    cap->bufLen    = bufLen;
    cap->blockSize = bufLen / interval;

    cap->curBuffer = 0;

    cap->interval    = interval;
    cap->callback    = callback;
    cap->callbackArg = arg;

    cap->volume = volume;

    func_020237c8(&cap->fader);
    func_020237e0(&cap->fader, volume << 8, 1);

    cap->fadeOutFlag = 0;

    return 1;
}
extern void func_0202002c(void *arg);
