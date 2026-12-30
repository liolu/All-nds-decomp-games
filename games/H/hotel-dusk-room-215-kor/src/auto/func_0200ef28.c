#include "m2c.h"

s32 func_02009d9c();                       /* extern */
M2C_UNK func_02009e24();          /* extern */
M2C_UNK func_02009e98();          /* extern */
M2C_UNK func_0200a038(); /* extern */
M2C_UNK func_0200f39c();                      /* extern */
M2C_UNK func_0200f458();             /* extern */
s32 func_0200f460();                          /* extern */
M2C_UNK func_0204e088();                   /* extern */
M2C_UNK func_02051c10();  /* extern */
s32 func_0205b4d8();                          /* extern */
M2C_UNK func_0205ba20();             /* extern */
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;

s32 func_0200ef28(void *arg0) {
    s16 temp_r1_2;
    s32 temp_r0;
    s32 var_r4;
    void *temp_r1;

    var_r4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        temp_r1                      = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 3);
        M2C_FIELD(arg0, u8 *, 0xC)   = 0U;
    }
    temp_r0   = func_0205b4d8(arg0 + 0x2C);
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r1_2) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 4) = 1;
            func_02051c10(&data_020ffcc0, arg0 + 0xA0);
            break;
        case 1:
            func_0200f458(arg0 + 0xA0, 3);
            M2C_FIELD(arg0, s16 *, 4) = 2;
            break;
        case 2:
            if (func_0200f460(arg0 + 0xA0) == 0) {
                M2C_FIELD(arg0, s16 *, 4) = 3;
            }
            break;
        case 3:
            if (temp_r0 == 1) {
                if (func_02009d9c(&data_020fe0a0) == 0) {
                    M2C_FIELD(arg0, s16 *, 0x1C) = -1;
                } else {
                    func_02009e24(&data_020fe0a0, 1);
                }
                func_0200a038(&data_020fe0a0, 0, 7);
                func_0205ba20(arg0 + 0x2C, 0);
                func_02051c10(&data_020ffcc0, arg0 + 0x2C, 0);
                M2C_FIELD(arg0, s16 *, 4) = 4;
            }
            break;
        case 4:
            if (temp_r0 == 2) {
                M2C_FIELD(arg0, s16 *, 4) = 5;
            }
            break;
        case 5:
            if ((s32) M2C_FIELD(arg0, s16 *, 0x16) <= 0) {
                M2C_FIELD(arg0, s16 *, 4) = 8;
            } else {
                M2C_FIELD(arg0, s16 *, 0xE)            = 0x10;
                var_r4                                 = 1;
                M2C_FIELD(&data_020ffdc0, s16 *, 0x7C) = 1;
                M2C_FIELD(arg0, s16 *, 0x16)           = (s16) (M2C_FIELD(arg0, s16 *, 0x16) - 1);
            }
            break;
        case 8:
            func_0205ba20(arg0 + 0x2C, 1);
            M2C_FIELD(arg0, s16 *, 4) = 9;
            func_02051c10(&data_020ffcc0, NULL, 0);
            break;
        case 9:
            if (temp_r0 == 3) {
                M2C_FIELD(arg0, s16 *, 4) = 6;
            }
            break;
        case 6:
            func_0200f458(arg0 + 0xA0, 1);
            M2C_FIELD(arg0, s16 *, 4) = 7;
            break;
        case 7:
            if (func_0200f460(arg0 + 0xA0) == 0) {
                M2C_FIELD(arg0, s16 *, 4) = 0xA;
            }
            break;
        case 10:
            func_02051c10(&data_020ffcc0, NULL, 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x1C) >= 0) {
                func_02009e98(&data_020fe0a0, 1);
            }
            var_r4 = 2;
            break;
    }
    func_0200f39c(arg0 + 0xA0);
    func_0204e088(&data_020ffcc0);
    M2C_FIELD(arg0, u8 *, 0xC) = 0U;
    return var_r4;
}
