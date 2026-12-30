/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u32 w[58];
} Blk;

typedef struct OSThread OSThread;

void OS_CreateThread(OSThread *t, void (*f)(void *), void *arg, void *stack, u32 size, u32 prio);
void OS_WakeupThreadDirect(OSThread *t);
s32 OS_IsThreadAvailable(void);
void WifiSetup_NotifyState(void);
s32 WifiSetup_GetTimeMs(void);
s32 WifiSetupLink_Open(s32);
void WifiSetup_SimpleStartThread(void *);

extern u32 sSimpleStartWorkSize;
extern s32 sSimpleStartDeadline;
extern s32 data_ov123_020dd580;
extern u8 *(*sSetupAlloc)(u32);
extern s32 sSetupFree;
extern s32 sSimpleStartCancel;
extern u8 *sSimpleStartWork;
extern s32 sSimpleStartStatus;
extern s32 sSimpleStartThreadActive;
extern s32 sSimpleStartRunning;
extern s32 sSimpleStartResult;
extern s32 data_ov123_020e30ac;
extern OSThread sSimpleStartThread;
extern Blk sSimpleStartOutput;

s32 WifiSetup_StartSimpleStart(u32 prio, s32 a1, s32 a2, u8 *(*alloc)(u32), s32 a4, u32 size) {
    s32 r;

    if (sSimpleStartStatus >= 1 && sSimpleStartStatus <= 5) {
        return -10;
    }
    data_ov123_020dd580  = a1;
    sSimpleStartStatus   = 7;
    data_ov123_020e30ac  = a2;
    sSetupAlloc          = alloc;
    sSetupFree           = a4;
    sSimpleStartWorkSize = size;
    r                    = WifiSetupLink_Open(a1);
    sSimpleStartRunning  = 1;
    if (r < 0) {
        sSimpleStartResult = r;
        return r;
    }
    sSimpleStartWork = sSetupAlloc(sSimpleStartWorkSize);
    if (sSimpleStartWork == 0) {
        sSimpleStartResult = -1;
        return -1;
    }
    if (OS_IsThreadAvailable() != 1) {
        sSimpleStartResult = -9;
        return -9;
    }
    OS_CreateThread(&sSimpleStartThread, WifiSetup_SimpleStartThread, 0, sSimpleStartWork + (sSimpleStartWorkSize & ~7),
                    sSimpleStartWorkSize, prio);
    sSimpleStartStatus   = 1;
    sSimpleStartDeadline = WifiSetup_GetTimeMs() + 60000;
    sSimpleStartCancel   = 0;
    __builtin__clear(&sSimpleStartOutput, sizeof(Blk));
    WifiSetup_NotifyState();
    OS_WakeupThreadDirect(&sSimpleStartThread);
    sSimpleStartThreadActive = 1;
    return 1;
}
