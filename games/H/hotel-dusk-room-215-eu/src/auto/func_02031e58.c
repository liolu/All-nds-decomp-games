#include "m2c.h"

s32 func_02098a88();
s32 func_020992cc();
s32 func_02009e1c();
s32 func_020b7bd0();
void func_02009d00();
s32 func_0209a524();
void func_020345c0();
void func_0200686c();
extern s32 data_02100bb8;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101140;
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02104438;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;
extern s32 data_0211b3ec;

s32 func_02031e58(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r4;
    void *temp_r0;

    temp_r6 = func_02098a88(&data_02107b98);
    var_r4  = 0;
    if ((func_020992cc(&data_02113694, 0x1F) != 0) && (temp_r6 == 8)) {
        var_r4 = 1;
    }
    if ((temp_r6 != 0x28) && (temp_r6 != 0x29) && (temp_r6 != 0x2B) && (temp_r6 != 0x2C)) {
        if ((var_r4 == 0) && (M2C_FIELD(arg0, s16 *, 0x3F6) == 0) && (M2C_FIELD(arg0, u8 *, 8) == 0)) {
            func_02009e1c(&data_02101140, 0xA);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 0x3FC) == 0) && (M2C_FIELD(arg0, s16 *, 0x3F6) == 0)) {
        temp_r0 = (void *) func_020b7bd0(&data_02104438, (s32) M2C_FIELD(arg0, s16 *, 0xA));
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
        if (temp_r1 != -1) {
            if (temp_r1 == -2) {
                if (var_r4 != 0) {
                    func_02009d00(&data_02101140, 5);
                } else {
                    func_02009d00(&data_02101140, 0x11);
                }
            } else {
                temp_r1_2 = func_0209a524(&data_02113694);
                if ((M2C_FIELD(arg0, s16 *, 0xA) == 5) && (temp_r1_2 >= 0)) {
                    func_02009d00(&data_02101140, temp_r1_2);
                } else {
                    func_02009d00(&data_02101140, (s32) (s16) M2C_FIELD(temp_r0, s32 *, 4));
                }
            }
        }
    }
    func_020345c0(arg0);
    func_0200686c(&data_02100ee8);
    data_02100bb8                          = -1;
    data_0211b3ec                          = -1;
    M2C_FIELD(&data_021012b4, s8 *, 0x1D8) = 1;
    return 1;
}
