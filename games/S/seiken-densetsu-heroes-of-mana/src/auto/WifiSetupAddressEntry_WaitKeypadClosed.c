/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupKeypad_Exists();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern s32 WifiSetupAddressEntry_WaitInvalidMessage;
extern s32 WifiSetupAddressEntry_WaitConfirm;
extern s32 WifiSetupAddressEntry_Exit;

void WifiSetupAddressEntry_WaitKeypadClosed(void) {
    u8 confirmMode;

    if (WifiSetupKeypad_Exists() != 0) {
        return;
    }
    confirmMode = sAddressEntry->dialogResult;
    if (confirmMode == 0) {
        WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_Exit);
        return;
    }
    if (confirmMode == 2) {
        WifiSetupDialog_Open(6, 3, 1, -1, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_WaitInvalidMessage);
        return;
    }
    WifiSetupDialog_Open(0x47, 2, 1, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_WaitConfirm);
}
