#include "m2c.h"
typedef struct Pair {
    void (*f[2])(void *);
} Pair;
typedef struct Root {
    u8 pad[4];
    u32 *p4;
    u8 pad2[0x22];
    u8 flag;
} Root;
extern Pair data_ov123_020d37e0;
extern Root *data_ov123_020dfb18;
s32 WifiSetupDialog_IsOpen(void);
void WifiSetupApp_SetStateFunc(void (*)());
void WifiSetupApp_GetScreenArgs(s32 *, s32);
void WifiSetupTextEntry_WaitFadeIn();
void WifiSetupTextEntry_End();
void WifiSetupTextEntry_WaitConfirmDialogClosed(void) {
    s32 idx;
    Pair tbl = data_ov123_020d37e0;
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    if (data_ov123_020dfb18->flag == 0) {
        *data_ov123_020dfb18->p4 &= 0xc1fffcff;
        WifiSetupApp_SetStateFunc(WifiSetupTextEntry_WaitFadeIn);
    } else {
        WifiSetupApp_GetScreenArgs(&idx, 0);
        tbl.f[idx]((u8 *) data_ov123_020dfb18 + 8);
        WifiSetupApp_SetStateFunc(WifiSetupTextEntry_End);
    }
}
