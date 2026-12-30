/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202226c from atama-de-do-kotencotenco/src/donor/func_0202226c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern BOOL func_020c4aac(u32 flags);
extern void func_020c4a1c(u32 tag);
extern u32 func_020c49dc(void);
extern void func_020c451c(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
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
typedef struct NNSSndFader {
    int origin;
    int target;
    int counter;
    int frame;
} NNSSndFader;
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
extern CaptureParam data_021f86d8;
void func_020b8d94(void) {
    CaptureParam *cap;
    u32 commandTag;

    cap = &data_021f86d8;

    if (!cap->activeFlag) {
        return;
    }

    func_020c451c(cap->playChBitMask, cap->capBitMask, cap->alarmNo >= 0 ? (u32) (1 << cap->alarmNo) : 0, 0);

    commandTag = func_020c49dc();
    (void) func_020c4aac((1 << 0));
    func_020c4a1c(commandTag);
}
