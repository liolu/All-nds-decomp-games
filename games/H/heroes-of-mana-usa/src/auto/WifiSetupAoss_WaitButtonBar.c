/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern s32 sAossInputTask;
extern s32 WifiSetupAoss_InputTask;
extern s32 WifiSetupAoss_Main;

void WifiSetupAoss_WaitButtonBar(void) {
    if (WifiSetupButtonBar_GetSelected() == -2) {
        return;
    }
    sAossInputTask = WifiSetupTask_Create(1, &WifiSetupAoss_InputTask, 0, 0x78);
    WifiSetupApp_SetStateFunc(&WifiSetupAoss_Main);
}
