/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWC_AC_GetStatus();
s32 DWC_AC_Process();
s32 WifiSetupSignalIcon_Destroy();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupErrorScreen_SetCode();
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
s32 DWCi_TSKlDelete(s32, s32);
extern s8 sConnectionTestDone;
extern s32 WifiSetupConnectionTest_FadeOut;

void WifiSetupConnectionTest_PollTask(s32 task) {
    s32 result;

    result = DWC_AC_Process();
    if (result == 0) {
        return;
    }
    WifiSetupSignalIcon_Destroy();
    WifiSetupSound_Stop();
    if (result > 0) {
        sConnectionTestDone = 1;
        WifiSetupSound_Play(0x11);
    } else {
        DWC_AC_GetStatus();
        WifiSetupErrorScreen_SetCode();
        WifiSetupSound_Play(0x12);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_FadeOut);
    DWCi_TSKlDelete(0, task);
}
