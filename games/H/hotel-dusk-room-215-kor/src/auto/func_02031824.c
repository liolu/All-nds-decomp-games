#include "m2c.h"

s32 func_020989ec();
s32 func_02099230();
s32 func_02009d60();
s32 func_020b7380();
void func_02009c44();
s32 func_0209a488();
void func_02033f8c();
void func_020067b0();
extern s32 data_020fdb18;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020fe218;
extern M2C_UNK data_0210139c;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;
extern s32 data_02118350;

s32 func_02031824(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r4;
    void *temp_r0;

    temp_r6 = func_020989ec(&data_02104afc);
    var_r4  = 0;
    if ((func_02099230(&data_021105f8, 0x1F) != 0) && (temp_r6 == 8)) {
        var_r4 = 1;
    }
    if ((temp_r6 != 0x28) && (temp_r6 != 0x29) && (temp_r6 != 0x2B) && (temp_r6 != 0x2C)) {
        if ((var_r4 == 0) && (M2C_FIELD(arg0, s16 *, 0x3F6) == 0) && (M2C_FIELD(arg0, u8 *, 8) == 0)) {
            func_02009d60(&data_020fe0a0, 0xA);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 0x3FC) == 0) && (M2C_FIELD(arg0, s16 *, 0x3F6) == 0)) {
        temp_r0 = (void *) func_020b7380(&data_0210139c, (s32) M2C_FIELD(arg0, s16 *, 0xA));
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
        if (temp_r1 != -1) {
            if (temp_r1 == -2) {
                if (var_r4 != 0) {
                    func_02009c44(&data_020fe0a0, 5);
                } else {
                    func_02009c44(&data_020fe0a0, 0x11);
                }
            } else {
                temp_r1_2 = func_0209a488(&data_021105f8);
                if ((M2C_FIELD(arg0, s16 *, 0xA) == 5) && (temp_r1_2 >= 0)) {
                    func_02009c44(&data_020fe0a0, temp_r1_2);
                } else {
                    func_02009c44(&data_020fe0a0, (s32) (s16) M2C_FIELD(temp_r0, s32 *, 4));
                }
            }
        }
    }
    func_02033f8c(arg0);
    func_020067b0(&data_020fde48);
    data_020fdb18                          = -1;
    data_02118350                          = -1;
    M2C_FIELD(&data_020fe218, s8 *, 0x1D8) = 1;
    return 1;
}
