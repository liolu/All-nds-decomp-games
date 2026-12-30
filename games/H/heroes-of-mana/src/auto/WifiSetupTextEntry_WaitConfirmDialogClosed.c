#include "m2c.h"
#include "ov123_state.h"
typedef struct Pair {
    void (*f[2])(void *);
} Pair;
extern Pair sTextEntryConfirmFuncs;
s32 WifiSetupDialog_IsOpen(void);
void WifiSetupApp_SetStateFunc(void (*)());
void WifiSetupApp_GetScreenArgs(s32 *, s32);
void WifiSetupTextEntry_WaitFadeIn();
void WifiSetupTextEntry_End();
void WifiSetupTextEntry_WaitConfirmDialogClosed(void) {
    s32 idx;
    Pair tbl = sTextEntryConfirmFuncs;
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    if (sTextEntry->dialogResult == 0) {
        *((u32 *) sTextEntry->cursorOam) &= 0xc1fffcff;
        WifiSetupApp_SetStateFunc(WifiSetupTextEntry_WaitFadeIn);
    } else {
        WifiSetupApp_GetScreenArgs(&idx, 0);
        tbl.f[idx]((u8 *) sTextEntry + 8);
        WifiSetupApp_SetStateFunc(WifiSetupTextEntry_End);
    }
}
