/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTopMenu_HighlightSelection();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern M2C_UNK WifiSetupScreens_StartQuit;
extern M2C_UNK WifiSetupTopMenu_Exit;

void WifiSetupTopMenu_CheckButtons(void) {
    s32 temp_r0;

    temp_r0 = WifiSetupButtonBar_GetSelected();
    switch (temp_r0) {                              /* irregular */
        case 0:
            WifiSetupSound_Play(7);
            WifiSetupApp_SetStateFunc(&WifiSetupScreens_StartQuit);
            return;
        case 1:
            WifiSetupSound_Play(6);
            WifiSetupTopMenu_HighlightSelection();
            WifiSetupApp_SetStateFunc(&WifiSetupTopMenu_Exit);
            return;
    }
}
