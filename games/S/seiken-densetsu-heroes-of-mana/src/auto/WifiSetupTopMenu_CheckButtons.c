/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTopMenu_HighlightSelection();
s32 WifiSetupSound_Play(s32);
extern s32 WifiSetupScreens_StartQuit;
extern s32 WifiSetupTopMenu_Exit;

void WifiSetupTopMenu_CheckButtons(void) {
    s32 button;

    button = WifiSetupButtonBar_GetSelected();
    switch (button) {                              /* irregular */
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
