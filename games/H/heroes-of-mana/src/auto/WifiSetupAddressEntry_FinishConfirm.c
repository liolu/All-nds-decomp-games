/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void (*f[5])(void *);
} Tbl;
typedef struct {
    u8 pad[4];
    u32 *reg;
    u8 pad2[0x15 - 8];
    u8 flag;
} O;
extern Tbl data_ov123_020d7fac;
extern O *data_ov123_020e465c;
s32 WifiSetupDialog_IsOpen(void);
void WifiSetupApp_SetStateFunc(void (*)(void));
void WifiSetupApp_GetScreenArgs(s32 *, s32);
void WifiSetupAddressEntry_OpenKeypad(void);
void WifiSetupAddressEntry_Exit(void);
void WifiSetupAddressEntry_FinishConfirm(void) {
    s32 idx;
    Tbl t = data_ov123_020d7fac;
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    if (data_ov123_020e465c->flag == 0) {
        *data_ov123_020e465c->reg &= 0xc1fffcff;
        WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_OpenKeypad);
    } else {
        WifiSetupApp_GetScreenArgs(&idx, 0);
        t.f[idx]((u8 *) data_ov123_020e465c + 8);
        WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_Exit);
    }
}
