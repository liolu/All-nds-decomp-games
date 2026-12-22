/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

M2C_UNK func_0201447c();                   /* extern */
s32 func_020145c4();                 /* extern */
extern M2C_UNK data_020e71c8;
extern u8 data_020e71dc;
extern M2C_UNK data_020e71f4;
extern u8 data_020e7208;
extern M2C_UNK data_020e7220;
extern u8 data_020e7234;

void func_020619f0(s32 arg0, u8 *arg1) {
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    u8 *var_r3;
    u8 *var_r3_2;
    u8 *var_r3_3;
    u8 *var_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;

    var_r4 = arg1;
    func_0201447c(var_r4, arg0 + 0x6CC);
    if (func_020145c4(var_r4, &data_020e71c8) == 0) {
        var_r3 = &data_020e71dc;
        var_r2 = 0xA;
        do {
            temp_r1 = M2C_FIELD(var_r3, u8 *, 0);
            temp_r0 = M2C_FIELD(var_r3, u8 *, 1);
            var_r3 += 2;
            var_r2 -= 1;
            M2C_FIELD(var_r4, u8 *, 1) = temp_r0;
            M2C_FIELD(var_r4, u8 *, 0) = temp_r1;
            var_r4 += 2;
        } while (var_r2 != 0);
        *var_r4 = *var_r3;
        return;
    }
    if (func_020145c4(var_r4, &data_020e71f4) == 0) {
        var_r3_2 = &data_020e7208;
        var_r2_2 = 0xA;
        do {
            temp_r1_2 = M2C_FIELD(var_r3_2, u8 *, 0);
            temp_r0_2 = M2C_FIELD(var_r3_2, u8 *, 1);
            var_r3_2 += 2;
            var_r2_2 -= 1;
            M2C_FIELD(var_r4, u8 *, 1) = temp_r0_2;
            M2C_FIELD(var_r4, u8 *, 0) = temp_r1_2;
            var_r4 += 2;
        } while (var_r2_2 != 0);
        *var_r4 = *var_r3_2;
        return;
    }
    if (func_020145c4(var_r4, &data_020e7220) != 0) {
        return;
    }
    var_r3_3 = &data_020e7234;
    var_r2_3 = 0xA;
    do {
        temp_r1_3 = M2C_FIELD(var_r3_3, u8 *, 0);
        temp_r0_3 = M2C_FIELD(var_r3_3, u8 *, 1);
        var_r3_3 += 2;
        var_r2_3 -= 1;
        M2C_FIELD(var_r4, u8 *, 1) = temp_r0_3;
        M2C_FIELD(var_r4, u8 *, 0) = temp_r1_3;
        var_r4 += 2;
    } while (var_r2_3 != 0);
    *var_r4 = *var_r3_3;
}
