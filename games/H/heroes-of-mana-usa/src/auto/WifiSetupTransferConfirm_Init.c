/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MIi_CpuClear16(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK MIi_CpuCopy16(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
void *WifiSetupTransfer_GetChildUser();                        /* extern */
M2C_UNK WifiSetupTransfer_SetCallback(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransferConfirm_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupDialog_Open(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK WifiSetupFont_MarkDirty(s32);                   /* extern */
M2C_UNK DWCi_FNTlDraw(s32, u16, u16, s32, s32, s32, s32, M2C_UNK *); /* extern */
s32 DWCi_FNTlFormBgEx(M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK data_ov123_020d7eac;
extern s8 data_ov123_020e4610;
extern s8 data_ov123_020e4614;
extern M2C_UNK WifiSetupTransferConfirm_OnTransferEvent;
extern M2C_UNK WifiSetupTransferConfirm_FadeIn;

void WifiSetupTransferConfirm_Init(void) {
    u8 sp10[24];
    s32 temp_r4;
    void *temp_r5;

    temp_r5             = WifiSetupTransfer_GetChildUser();
    temp_r4             = DWCi_FNTlFormBgEx(0, 0);
    data_ov123_020e4614 = 0;
    data_ov123_020e4610 = 0;
    WifiSetupTransferConfirm_LoadGraphics();
    MIi_CpuClear16(0, (void *) sp10, 0x16);
    MIi_CpuCopy16(temp_r5 + 2, (void *) sp10, M2C_FIELD(temp_r5, u8 *, 1) * 2);
    DWCi_FNTlDraw(temp_r4, M2C_FIELD(&data_ov123_020d7eac, u16 *, 0), M2C_FIELD(&data_ov123_020d7eac, u16 *, 2),
                  M2C_FIELD(&data_ov123_020d7eac, u16 *, 4) - M2C_FIELD(&data_ov123_020d7eac, u16 *, 0),
                  M2C_FIELD(&data_ov123_020d7eac, u16 *, 6) - M2C_FIELD(&data_ov123_020d7eac, u16 *, 2), 2, 0x480,
                  (void *) sp10);
    WifiSetupFont_MarkDirty(temp_r4);
    WifiSetupTransfer_SetCallback(&WifiSetupTransferConfirm_OnTransferEvent);
    WifiSetupDialog_Open(0x1D, 4, 0, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_FadeIn);
}
