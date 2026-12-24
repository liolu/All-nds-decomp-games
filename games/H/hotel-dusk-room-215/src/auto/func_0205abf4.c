#include "m2c.h"

s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
s32 func_0208325c();
s32 func_02083378();
void func_02083534();
s32 func_02007d34();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02100bf4;

void func_0205abf4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
                    var_r7 = &data_02100bf4;
                }
                temp_r0_2 = func_01ff9930(var_r7, arg0 + 0x28, arg2, arg3);
                if (temp_r0_2 < 0) {
                    M2C_FIELD(arg0, s16 *, 0xA) = -1;
                    M2C_FIELD(arg0, s16 *, 8)   = 2;
                    break;
                }
                temp_r6 = func_01ff99ac(var_r7, temp_r0_2);
                temp_r5 = func_01ff99f0(var_r7, temp_r0_2);
                if (func_0208325c(&data_020fe578, 0, 1, func_01ff9a30(var_r7), temp_r6, temp_r5, 0, 1) == 0) {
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
                if (func_02083378(&data_020fe578, 0, 1) != 0) {
                    M2C_FIELD(arg0, s16 *, 8) = 3;
                }
                break;
            }
            M2C_FIELD(arg0, s16 *, 8) = 3;
            break;
        case 3:
            if (M2C_FIELD(arg0, s16 *, 0xA) != -1) {
                if (M2C_FIELD(&data_020fda08, s32 *, 0x60) != 0) {
                    break;
                }
                M2C_FIELD(arg0, void **, 0x4C) = arg0;
                func_02083534(&data_020fe578, 0, 1, arg0 + 0x50, -1, -1);
                func_02007d34(&data_020fda08, arg0 + 0x48);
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
