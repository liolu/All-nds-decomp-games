/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct L {
    u8 pad[0x2A];
    u8 b;
} L;
typedef struct F {
    s32 a[2];
    s32 idx;
} F;
s32 WifiSetupKeyboard_Exists(void);
void WifiSetupApp_GetScreenArgs(s32, s32 *);
void WifiSetupApp_SetStateFunc(void *);
void WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern s32 data_ov123_020d7f54[];
extern L *data_ov123_020e4658;
extern u8 WifiSetupTextEntry_WaitErrorDialog[];
extern u8 WifiSetupTextEntry_WaitConfirmDialog[];
extern u8 WifiSetupTextEntry_End[];

void WifiSetupTextEntry_WaitKeyboardClosed(void) {
    F f;
    u8 t;
    f.a[0] = data_ov123_020d7f54[0];
    f.a[1] = data_ov123_020d7f54[1];
    if (WifiSetupKeyboard_Exists() != 0) {
        return;
    }
    t = data_ov123_020e4658->b;
    if (t == 0) {
        WifiSetupApp_SetStateFunc(WifiSetupTextEntry_End);
        return;
    }
    if (t == 2) {
        WifiSetupDialog_Open(6, 3, 1, -1, 0);
        WifiSetupApp_SetStateFunc(WifiSetupTextEntry_WaitErrorDialog);
        return;
    }
    WifiSetupApp_GetScreenArgs(0, &f.idx);
    WifiSetupDialog_Open(f.a[f.idx], 2, 1, -1, 0);
    WifiSetupApp_SetStateFunc(WifiSetupTextEntry_WaitConfirmDialog);
}
