#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK func_020038ac(s32);                         /* extern */
M2C_UNK func_02003948(s32, M2C_UNK);                /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK func_ov117_020e16dc();                      /* extern */
M2C_UNK func_ov117_020e17a8();                      /* extern */
M2C_UNK func_ov117_020e1b28();                      /* extern */
M2C_UNK func_ov117_020e3448();                      /* extern */
s32 func_ov117_020e351c();                          /* extern */
M2C_UNK func_ov117_020e3710();                      /* extern */
M2C_UNK func_ov117_020e3898(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov117_020e393c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov117_020e3ba8();                      /* extern */
M2C_UNK func_ov117_020e9cb0();                      /* extern */
M2C_UNK func_ov117_020e9d54();                      /* extern */
extern void *data_0203678c;
extern M2C_UNK data_ov117_020f23c0;

void func_ov117_020e14e0(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_0203678c, s32 *, 0xA0);
    if (temp_r4 != 0x26) {
        BGM_Fade(1);
        func_02003948(0x26, 0);
        func_020038ac(0x26);
        BGM_Fade(0);
    }
    func_ov117_020e16dc();
    func_ov117_020e17a8();
    if (func_ov117_020e351c() != 1) {
        return;
    }
    func_ov117_020e1b28();
    func_ov117_020e3448();
    func_ov117_020e9cb0();
    func_ov117_020e9d54();
    func_ov117_020e3898(-0x10, 3);
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 0xAB0) = (s32) (M2C_FIELD(&data_ov117_020f23c0, s32 *, 0xAB0) | 0x02000000);
    func_ov117_020e3ba8();
    func_ov117_020e393c(-0x10, 3);
    func_ov117_020e3710();
    func_ov117_020e16dc();
    GX_SetBankForBG(1);
    if (M2C_FIELD(data_0203678c, s32 *, 0xA0) == temp_r4) {
        return;
    }
    BGM_Fade(1);
    func_02003948(temp_r4, 0);
    func_020038ac(temp_r4);
    BGM_Fade(0);
}
