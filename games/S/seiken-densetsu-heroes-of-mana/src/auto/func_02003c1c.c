/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 data_02038594;
extern struct {
    void *fn;
    s32 prio;
} data_02038598;
extern struct {
    void *fn;
    s32 prio;
} data_020385a4;
extern s8 data_0203858c;
extern s32 data_02038590;
extern void BeginSleep();
extern void func_02003b7c();
void SND_Init(void);
void PM_PrependPreSleepCallback(void *);
void PM_AppendPostSleepCallback(void *);
void NNSi_SndInitResourceMgr(void);
void NNSi_SndCaptureInit(void);
void func_0200436c(void);

void func_02003c1c(void) {
    if (data_02038594 != 0) {
        return;
    }
    data_02038594 = 1;
    SND_Init();
    data_02038598.fn   = (void *) BeginSleep;
    data_02038598.prio = 0;
    data_020385a4.fn   = (void *) func_02003b7c;
    data_020385a4.prio = 0;
    PM_PrependPreSleepCallback(&data_02038598);
    PM_AppendPostSleepCallback(&data_020385a4);
    NNSi_SndInitResourceMgr();
    NNSi_SndCaptureInit();
    func_0200436c();
    data_0203858c = -1;
    data_02038590 = 1;
}
