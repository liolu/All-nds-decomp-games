/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupApScan_GetList(void **);                   /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
M2C_UNK WifiSetupDialog_Open(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s8 data_ov123_020dfb48;
extern u16 data_ov123_020dfb4c;
extern M2C_UNK WifiSetupApScanScreen_WaitDialog;
extern M2C_UNK WifiSetupApScanScreen_Exit;

void WifiSetupApScanScreen_UpdateScan(void) {
    void *sp4;
    s32 temp_r0;
    s32 var_r3;
    void *var_r2;

    data_ov123_020dfb4c += 1;
    if ((u32) data_ov123_020dfb4c < 0x12CU) {
        return;
    }
    WifiSetupSound_Stop();
    temp_r0 = WifiSetupApScan_GetList(&sp4);
    if (temp_r0 == 0) {
        data_ov123_020dfb48 = 2;
        WifiSetupDialog_Open(0xF, 1, 1, -1, 0);
        WifiSetupSound_Play(0x12);
        WifiSetupButtonBar_Lock();
        WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_WaitDialog);
        return;
    }
    var_r3 = 0;
    if (temp_r0 > 0) {
        var_r2 = sp4;
    loop_6:
        if (M2C_FIELD(var_r2, u8 *, 0x28) == 2) {
            var_r3 += 1;
            var_r2 += 0x2A;
            if (var_r3 < temp_r0) {
                goto loop_6;
            }
        }
    }
    if (var_r3 == temp_r0) {
        data_ov123_020dfb48 = 3;
        WifiSetupDialog_Open(0xE, 1, 1, -1, 0);
        WifiSetupSound_Play(0x12);
        WifiSetupButtonBar_Lock();
        WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_WaitDialog);
        return;
    }
    data_ov123_020dfb48 = 1;
    WifiSetupSound_Play(0xF);
    WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_Exit);
}
