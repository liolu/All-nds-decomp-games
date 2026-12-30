#include "m2c.h"

void func_0209c4e8();
s32 func_0209c04c();
void func_02099044();
void func_02098afc();
void func_0201b134();
s32 func_0201b07c();
void func_0208b83c();
void func_0200639c();
void func_0209a000();
extern M2C_UNK data_02100e20;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02105024;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

s32 func_020386f8(void *arg0) {
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    var_r4  = 0;
    if (temp_r0 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            func_0209c4e8(arg0 + 4);
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0x94) {
            temp_r0_2 = func_0209c04c(arg0 + 4);
            if (temp_r0_2 == 0xFF) {
                var_r4 = 2;
                func_02099044(&data_02113694);
            } else if (temp_r0_2 > 0) {
                func_02098afc(&data_02107b98, (s32) (s16) temp_r0_2, 1);
                func_0201b134(&data_02100e20, 0);
                M2C_FIELD(arg0, s32 *, 0x38) = 1;
            }
        } else {
            var_r4                       = 1;
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        }
    } else if ((temp_r0 == 1) && (func_0201b07c(&data_02100e20) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0x61;
        var_r4                       = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        func_0208b83c(&data_02105024, 0);
        func_0200639c(&data_02100ee8);
        var_r6 = 0;
        do {
            func_0209a000(&data_02113694, (s16) var_r6);
            var_r6 += 1;
        } while ((s32) var_r6 < 0x80);
    }
    return var_r4;
}
