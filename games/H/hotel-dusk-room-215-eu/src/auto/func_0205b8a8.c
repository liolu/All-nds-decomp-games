#include "m2c.h"

s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
s32 func_02084a70();
s32 func_02084b8c();
void func_02084d48();
s32 func_02007dc8();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_021040d4;

void func_0205b8a8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *var_r7;
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;

    temp_r0 = M2C_FIELD(arg0, s16 *, 8);
    switch (temp_r0) {
        default:
            break;
        case 1:
            if (M2C_FIELD(arg0, s16 *, 0xA) != -1) {
                var_r7 = NULL;
                if (M2C_FIELD(arg0, s16 *, 0xC) == 0) {
                    var_r7 = &data_021040d4;
                }
                temp_r0_2 = func_01ff9930(var_r7, arg0 + 0x28, arg2, arg3);
                if (temp_r0_2 < 0) {
                    M2C_FIELD(arg0, s16 *, 0xA) = -1;
                    M2C_FIELD(arg0, s16 *, 8)   = 2;
                    break;
                }
                temp_r6 = func_01ff99ac(var_r7, temp_r0_2);
                temp_r5 = func_01ff99f0(var_r7, temp_r0_2);
                if (func_02084a70(&data_02101a58, 0, 1, func_01ff9a30(var_r7), temp_r6, temp_r5, 0, 1) == 0) {
                    M2C_FIELD(arg0, s16 *, 8) = 0;
                } else {
                    M2C_FIELD(arg0, s16 *, 8) = 2;
                }
                break;
            }
            M2C_FIELD(arg0, s16 *, 8) = 2;
            break;
        case 2:
            if (M2C_FIELD(arg0, s16 *, 0xA) != -1) {
                if (func_02084b8c(&data_02101a58, 0, 1) != 0) {
                    M2C_FIELD(arg0, s16 *, 8) = 3;
                }
                break;
            }
            M2C_FIELD(arg0, s16 *, 8) = 3;
            break;
        case 3:
            if (M2C_FIELD(arg0, s16 *, 0xA) != -1) {
                if (M2C_FIELD(&data_02100ee8, s32 *, 0x60) != 0) {
                    break;
                }
                M2C_FIELD(arg0, void **, 0x4C) = arg0;
                func_02084d48(&data_02101a58, 0, 1, arg0 + 0x50, -1, -1);
                func_02007dc8(&data_02100ee8, arg0 + 0x48);
                M2C_FIELD(arg0, s16 *, 8) = 4;
                break;
            }
            M2C_FIELD(arg0, s16 *, 8) = 5;
        case 0:
        case 4:
        case 5:
            break;
    }
}
