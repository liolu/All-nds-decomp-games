/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_IsOpen();
extern s32 WifiSetupAddressEntry_OpenKeypad;

void WifiSetupAddressEntry_FinishInvalidMessage(void) {
    s32 *dispCnt;

    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    dispCnt = (void *) sAddressEntry->cursorOam;
    *dispCnt &= 0xC1FFFCFF;
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_OpenKeypad);
}
