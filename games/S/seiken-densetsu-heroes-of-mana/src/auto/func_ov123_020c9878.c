#include "m2c.h"

s32 STD_GetStringLength();                          /* extern */
M2C_UNK func_020232c8(void *, s32, s32);            /* extern */
s32 func_ov123_020c8540();                          /* extern */
M2C_UNK func_ov123_020c883c(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_ov123_020c8a68(void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020c9bb8();                          /* extern */
extern void *data_ov123_020dfc50;
extern M2C_UNK data_ov123_020dfc64;
extern M2C_UNK func_ov123_020c9d40;

void func_ov123_020c9878(void) {
    s32 *temp_r4;
    s32 temp_r0;
    void *temp_r5;

    if (func_ov123_020c8540() != 0) {
        return;
    }
    temp_r4                      = M2C_FIELD(&data_ov123_020dfc64, s32 **, 8);
    M2C_FIELD(temp_r4, s32 *, 0) = 3;
    temp_r5                      = ((void *) ((u8 *) temp_r4 + 0xBDC));
    func_ov123_020c9bb8();
    temp_r0                          = STD_GetStringLength();
    M2C_FIELD(temp_r5, s32 *, 8)     = 0xD3;
    M2C_FIELD(temp_r5, s32 *, 4)     = 0x44535359;
    M2C_FIELD(temp_r4, s32 *, 0xBDC) = (s32) (temp_r0 + 0x19);
    M2C_FIELD(temp_r5, s32 *, 0x10)  = (s32) M2C_FIELD(&data_ov123_020dfc64, s32 *, 4);
    M2C_FIELD(temp_r5, s32 *, 0xC)   = 0;
    M2C_FIELD(temp_r5, s32 *, 0x14)  = (s32) M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDF0);
    func_020232c8(temp_r5 + 0x18, func_ov123_020c9bb8(), 0x12D);
    func_ov123_020c883c(&func_ov123_020c9d40, 0);
    func_ov123_020c8a68(temp_r5, 0, 0);
}
