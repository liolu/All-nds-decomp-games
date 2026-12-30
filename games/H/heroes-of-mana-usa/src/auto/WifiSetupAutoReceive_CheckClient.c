/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupClient_StoreResult();                      /* extern */
s32 WifiSetupClient_GetResult();                          /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
M2C_UNK WifiSetupDialog_Open(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s8 data_ov123_020e465c;
extern M2C_UNK WifiSetupAutoReceive_WaitErrorDialog;
extern M2C_UNK WifiSetupAutoReceive_Exit;

void WifiSetupAutoReceive_CheckClient(void) {
    s32 temp_r0;

    temp_r0 = WifiSetupClient_GetResult();
    switch (temp_r0) {                              /* irregular */
        case 3:
            data_ov123_020e465c = 1;
            WifiSetupSound_Stop();
            WifiSetupClient_StoreResult();
            WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_Exit);
            return;
        case 4:
            data_ov123_020e465c = 0;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(9);
            WifiSetupDialog_Open(0xD, 1, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_WaitErrorDialog);
            return;
        case 5:
            data_ov123_020e465c = 0;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(0x12);
            WifiSetupDialog_Open(0xE, 1, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_WaitErrorDialog);
            return;
    }
}
