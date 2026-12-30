/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK GX_SetBankForARM7(s32);                     /* extern */
s32 GX_DisableBankForBG();                                /* extern */
s32 GX_DisableBankForOBJ();                                /* extern */
s32 GX_DisableBankForBGExtPltt();                                /* extern */
s32 GX_DisableBankForOBJExtPltt();                                /* extern */
s32 GX_DisableBankForTex();                                /* extern */
s32 GX_DisableBankForTexPltt();                                /* extern */
s32 GX_DisableBankForClearImage();                                /* extern */
s32 GX_DisableBankForARM7();                                /* extern */
s32 GX_DisableBankForLCDC();                                /* extern */
s32 GX_DisableBankForSubBG();                                /* extern */
s32 GX_DisableBankForSubOBJ();                                /* extern */
s32 GX_DisableBankForSubBGExtPltt();                                /* extern */
s32 GX_DisableBankForSubOBJExtPltt();                                /* extern */
M2C_UNK WifiSetup_ClearVideoMemory();                      /* extern */
extern M2C_UNK data_ov123_020e4738;

void WifiSetup_SaveVramBanks(void) {
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0)    = GX_DisableBankForBG();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 4)    = GX_DisableBankForOBJ();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 8)    = GX_DisableBankForBGExtPltt();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0xC)  = GX_DisableBankForOBJExtPltt();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x10) = GX_DisableBankForTex();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x14) = GX_DisableBankForTexPltt();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x18) = GX_DisableBankForClearImage();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x1C) = GX_DisableBankForSubBG();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x20) = GX_DisableBankForSubOBJ();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x24) = GX_DisableBankForSubBGExtPltt();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x28) = GX_DisableBankForSubOBJExtPltt();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x2C) = GX_DisableBankForARM7();
    M2C_FIELD(&data_ov123_020e4738, s32 *, 0x30) = GX_DisableBankForLCDC();
    GX_SetBankForARM7(M2C_FIELD(&data_ov123_020e4738, s32 *, 0x2C));
    WifiSetup_ClearVideoMemory();
}
