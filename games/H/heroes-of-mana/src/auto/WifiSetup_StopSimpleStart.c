/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_JoinThread(s32 *);
s32 OS_WakeupThreadDirect(s32 *);
s32 OS_IsThreadTerminated(s32 *);
s32 OS_Sleep(s32);
s32 WifiSetup_NotifyState();
s32 WifiSetupLink_Close();
extern s32 (*sSetupFree)();
extern s32 sSimpleStartCancel;
extern s32 sSimpleStartWork;
extern s32 sSimpleStartStatus;
extern s32 sSimpleStartThreadActive;
extern s32 sSimpleStartRunning;
extern M2C_UNK sSimpleStartThread;

s32 WifiSetup_StopSimpleStart(void) {
    s32 result;
    s32 oldState;

    if (sSimpleStartThreadActive != 0) {
        oldState           = sSimpleStartStatus;
        sSimpleStartCancel = 1;
        while ((sSimpleStartStatus >= 1) && (sSimpleStartStatus <= 5)) {
            OS_Sleep(0x64);
        }
        OS_Sleep(0x1F4);
        if (OS_IsThreadTerminated(&sSimpleStartThread) == 0) {
            do {
                OS_WakeupThreadDirect(&sSimpleStartThread);
                OS_JoinThread(&sSimpleStartThread);
            } while (OS_IsThreadTerminated(&sSimpleStartThread) == 0);
        }
        if (sSimpleStartWork != 0) {
            sSetupFree(sSimpleStartWork);
            sSimpleStartWork = 0;
        }
        sSimpleStartThreadActive = 0;
        if (oldState != sSimpleStartStatus) {
            WifiSetup_NotifyState();
        }
    }
    if (sSimpleStartRunning > 0) {
        result              = WifiSetupLink_Close();
        sSimpleStartRunning = 0;
        return result;
    }
    return -0xA;
}
