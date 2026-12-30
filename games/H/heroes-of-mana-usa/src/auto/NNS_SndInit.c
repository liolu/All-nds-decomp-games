/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 data_02036798;
extern struct {
    void *fn;
    s32 prio;
} data_0203679c;
extern struct {
    void *fn;
    s32 prio;
} data_020367a8;
extern s8 data_02036790;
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
    if (data_02036798 != 0) {
        return;
    }
    data_02036798 = 1;
    SND_Init();
    data_0203679c.fn   = (void *) BeginSleep;
    data_0203679c.prio = 0;
    data_020367a8.fn   = (void *) SndMain_EndSleep;
    data_020367a8.prio = 0;
    PM_PrependPreSleepCallback(&data_0203679c);
    PM_AppendPostSleepCallback(&data_020367a8);
    NNSi_SndInitResourceMgr();
    NNSi_SndCaptureInit();
    NNSi_SndPlayerInit();
    data_02036790 = -1;
    data_02036794 = 1;
}
