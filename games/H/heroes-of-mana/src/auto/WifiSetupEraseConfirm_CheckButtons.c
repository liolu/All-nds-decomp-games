/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
s32 WifiSetupButtonBar_GetSelected();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
M2C_UNK WifiSetupDialog_Open(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK WifiSetupEraseConfirm_WaitDialog;
extern M2C_UNK WifiSetupEraseConfirm_Exit;

void WifiSetupEraseConfirm_CheckButtons(void) {
    s32 temp_r0;

    temp_r0 = WifiSetupButtonBar_GetSelected();
    switch (temp_r0) {                              /* irregular */
        case 0:
            WifiSetupSound_Play(7);
            WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_Exit);
            return;
        case 1:
            WifiSetupSound_Play(6);
            WifiSetupDialog_Open(0x18, 0, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_WaitDialog);
            return;
    }
}
