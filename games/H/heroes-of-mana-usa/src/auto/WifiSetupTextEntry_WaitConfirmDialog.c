/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x2a];
    u8 mode;
} Ctx;

extern Ctx *data_ov123_020e4638;

u8 WifiSetupDialog_GetSelected(void);
void WifiSetupSound_Play(s32 v);
void WifiSetupDialog_Close(void);
void WifiSetupApp_SetStateFunc(void *f);
extern void WifiSetupTextEntry_WaitConfirmDialogClosed(void);

void WifiSetupTextEntry_WaitConfirmDialog(void) {
    data_ov123_020e4638->mode = WifiSetupDialog_GetSelected();
    switch (data_ov123_020e4638->mode) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            WifiSetupSound_Play(14);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(WifiSetupTextEntry_WaitConfirmDialogClosed);
}
