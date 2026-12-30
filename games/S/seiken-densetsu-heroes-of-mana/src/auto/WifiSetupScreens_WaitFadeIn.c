/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_GetKind();                          /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern M2C_UNK WifiSetupTopMenu_Init;
extern M2C_UNK WifiSetupConnectionList_Init;

void WifiSetupScreens_WaitFadeIn(void) {
    s32 temp_r0;

    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    temp_r0 = WifiSetupApp_GetKind();
    switch (temp_r0) {                              /* irregular */
        case 0:
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupTopMenu_Init);
            return;
        case 1:
            WifiSetupApp_SetTransition(1, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Init);
            return;
    }
}
