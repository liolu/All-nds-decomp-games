/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
typedef struct {
    void (*f[5])(void *);
} Tbl;
extern Tbl sAddressSaveFuncTable;
s32 WifiSetupDialog_IsOpen(void);
void WifiSetupApp_SetStateFunc(void (*)(void));
void WifiSetupApp_GetScreenArgs(s32 *, s32);
void WifiSetupAddressEntry_OpenKeypad(void);
void WifiSetupAddressEntry_Exit(void);
void WifiSetupAddressEntry_FinishConfirm(void) {
    s32 idx;
    Tbl t = sAddressSaveFuncTable;
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    if (sAddressEntry->dialogResult == 0) {
        *((u32 *) sAddressEntry->cursorOam) &= 0xc1fffcff;
        WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_OpenKeypad);
    } else {
        WifiSetupApp_GetScreenArgs(&idx, 0);
        t.f[idx]((u8 *) sAddressEntry + 8);
        WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_Exit);
    }
}
