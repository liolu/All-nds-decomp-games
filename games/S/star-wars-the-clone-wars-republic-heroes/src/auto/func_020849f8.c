/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
s32 func_020832c4();  /* extern */
extern M2C_UNK data_020ac640;
extern M2C_UNK data_020ac64c;
extern M2C_UNK data_020ac658;
extern M2C_UNK data_020ac65c;
extern M2C_UNK data_020ac660;
extern M2C_UNK data_020ac668;
extern M2C_UNK data_020ac66c;
extern M2C_UNK data_020ac670;
extern M2C_UNK data_020ac674;
extern M2C_UNK data_020ac678;
extern M2C_UNK data_020ac67c;
extern M2C_UNK data_020ac680;
extern M2C_UNK data_020ac684;
extern M2C_UNK data_020ac688;

void func_020849f8(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x1A);
    if (temp_r1 == 0) {
        var_r0 = func_0206ab28(0x10);
        if (var_r0 != 0) {
            var_r0 = func_020832c4(var_r0, &data_020ac640, &data_020ac688, M2C_FIELD(arg0, s32 *, 0xC));
        }
        M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
        return;
    }
    if ((u32) (u16) (temp_r1 + 0xFFFF) <= 1U) {
        var_r0_2 = func_0206ab28(0x10);
        if (var_r0_2 != 0) {
            var_r0_2 = func_020832c4(var_r0_2, &data_020ac684, &data_020ac680, M2C_FIELD(arg0, s32 *, 0xC));
        }
        M2C_FIELD(arg0, s32 *, 0x38) = var_r0_2;
        var_r0_3                     = func_0206ab28(0x10);
        if (var_r0_3 != 0) {
            var_r0_3 = func_020832c4(var_r0_3, &data_020ac67c, &data_020ac678, M2C_FIELD(arg0, s32 *, 0xC) + 0x1000);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = var_r0_3;
        return;
    }
    if (temp_r1 == 4) {
        var_r0_4 = func_0206ab28(0x10);
        if (var_r0_4 != 0) {
            var_r0_4 = func_020832c4(var_r0_4, &data_020ac674, &data_020ac670, M2C_FIELD(arg0, s32 *, 0xC));
        }
        M2C_FIELD(arg0, s32 *, 0x38) = var_r0_4;
        var_r0_5                     = func_0206ab28(0x10);
        if (var_r0_5 != 0) {
            var_r0_5 = func_020832c4(var_r0_5, &data_020ac66c, &data_020ac668, M2C_FIELD(arg0, s32 *, 0xC) + 0x1000);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = var_r0_5;
        var_r0_6                     = func_0206ab28(0x10);
        if (var_r0_6 != 0) {
            var_r0_6 = func_020832c4(var_r0_6, &data_020ac64c, &data_020ac660, M2C_FIELD(arg0, s32 *, 0xC) + 0x2000);
        }
        M2C_FIELD(arg0, s32 *, 0x40) = var_r0_6;
        var_r0_7                     = func_0206ab28(0x10);
        if (var_r0_7 != 0) {
            var_r0_7 = func_020832c4(var_r0_7, &data_020ac65c, &data_020ac658, M2C_FIELD(arg0, s32 *, 0xC) + 0x3000);
        }
        M2C_FIELD(arg0, s32 *, 0x44) = var_r0_7;
    }
}
