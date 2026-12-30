/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 sSndInitialized;
extern struct {
    void *fn;
    s32 prio;
} sPreSleepCallbackInfo;
extern struct {
    void *fn;
    s32 prio;
} sPostSleepCallbackInfo;
extern s8 sSndSleepState;
extern s32 data_02036794;
extern void BeginSleep();
extern void SndMain_EndSleep();
void SND_Init(void);
void PM_PrependPreSleepCallback(void *);
void PM_AppendPostSleepCallback(void *);
void NNSi_SndInitResourceMgr(void);
void NNSi_SndCaptureInit(void);
void NNSi_SndPlayerInit(void);

void NNS_SndInit(void) {
    if (sSndInitialized != 0) {
        return;
    }
    sSndInitialized = 1;
    SND_Init();
    sPreSleepCallbackInfo.fn    = (void *) BeginSleep;
    sPreSleepCallbackInfo.prio  = 0;
    sPostSleepCallbackInfo.fn   = (void *) SndMain_EndSleep;
    sPostSleepCallbackInfo.prio = 0;
    PM_PrependPreSleepCallback(&sPreSleepCallbackInfo);
    PM_AppendPostSleepCallback(&sPostSleepCallbackInfo);
    NNSi_SndInitResourceMgr();
    NNSi_SndCaptureInit();
    NNSi_SndPlayerInit();
    sSndSleepState = -1;
    data_02036794  = 1;
}
