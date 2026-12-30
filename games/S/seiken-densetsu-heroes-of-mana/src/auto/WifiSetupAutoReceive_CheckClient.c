/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Lock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupClient_StoreResult();
s32 WifiSetupClient_GetResult();
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern s8 sAutoReceiveNext;
extern s32 WifiSetupAutoReceive_WaitErrorDialog;
extern s32 WifiSetupAutoReceive_Exit;

void WifiSetupAutoReceive_CheckClient(void) {
    s32 result;

    result = WifiSetupClient_GetResult();
    switch (result) {                              /* irregular */
        case 3:
            sAutoReceiveNext = 1;
            WifiSetupSound_Stop();
            WifiSetupClient_StoreResult();
            WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_Exit);
            return;
        case 4:
            sAutoReceiveNext = 0;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(9);
            WifiSetupDialog_Open(0xD, 1, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_WaitErrorDialog);
            return;
        case 5:
            sAutoReceiveNext = 0;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(0x12);
            WifiSetupDialog_Open(0xE, 1, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_WaitErrorDialog);
            return;
    }
}
