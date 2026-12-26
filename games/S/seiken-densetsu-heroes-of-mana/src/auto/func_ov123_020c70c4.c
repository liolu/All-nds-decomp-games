/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK GX_SetBankForARM7(s32);                     /* extern */
s32 func_0200998c();                                /* extern */
s32 func_02009978();                                /* extern */
s32 func_02009954();                                /* extern */
s32 func_02009930();                                /* extern */
s32 func_0200991c();                                /* extern */
s32 func_02009908();                                /* extern */
s32 func_020098f4();                                /* extern */
s32 func_020098e0();                                /* extern */
s32 func_020098cc();                                /* extern */
s32 func_020098b8();                                /* extern */
s32 func_020098a4();                                /* extern */
s32 func_0200987c();                                /* extern */
s32 func_02009854();                                /* extern */
M2C_UNK func_ov123_020c6efc();                      /* extern */
extern M2C_UNK data_ov123_020dfc18;

void func_ov123_020c70c4(void) {
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0)    = func_0200998c();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 4)    = func_02009978();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 8)    = func_02009954();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0xC)  = func_02009930();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x10) = func_0200991c();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x14) = func_02009908();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x18) = func_020098f4();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x1C) = func_020098b8();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x20) = func_020098a4();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x24) = func_0200987c();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x28) = func_02009854();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x2C) = func_020098e0();
    M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x30) = func_020098cc();
    GX_SetBankForARM7(M2C_FIELD(&data_ov123_020dfc18, s32 *, 0x2C));
    func_ov123_020c6efc();
}
