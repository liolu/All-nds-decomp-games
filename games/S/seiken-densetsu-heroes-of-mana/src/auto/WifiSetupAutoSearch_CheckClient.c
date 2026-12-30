/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Lock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupClient_GetResult();
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern s8 sAutoSearchNext;
extern s32 WifiSetupAutoSearch_WaitErrorDialog;
extern s32 WifiSetupAutoSearch_Exit;

void WifiSetupAutoSearch_CheckClient(void) {
    s32 result;

    result = WifiSetupClient_GetResult();
    switch (result) {                              /* irregular */
        case 1:
            sAutoSearchNext = 1;
            WifiSetupApp_SetStateFunc(&WifiSetupAutoSearch_Exit);
            return;
        case 4:
            sAutoSearchNext = 0;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(9);
            WifiSetupDialog_Open(0xD, 1, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupAutoSearch_WaitErrorDialog);
            return;
    }
}
