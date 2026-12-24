#include "m2c.h"

s32 func_020970d8();
s32 func_020977cc();
s32 func_02009d88();
s32 func_020b5aa8();
void func_02009c6c();
s32 func_020989e0();
void func_02033a7c();
void func_020067d8();
extern s32 data_020fd6d8;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_02100f58;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;
extern s32 data_02117ee4;

s32 func_02031314(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r4;
    void *temp_r0;

    temp_r6 = func_020970d8(&data_021046b8);
    var_r4  = 0;
    if ((func_020977cc(&data_0211018c, 0x1F) != 0) && (temp_r6 == 8)) {
        var_r4 = 1;
    }
    if ((temp_r6 != 0x28) && (temp_r6 != 0x29) && (temp_r6 != 0x2B) && (temp_r6 != 0x2C)) {
        if ((var_r4 == 0) && (M2C_FIELD(arg0, s16 *, 0x3F6) == 0) && (M2C_FIELD(arg0, u8 *, 8) == 0)) {
            func_02009d88(&data_020fdc60, 0xA);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 0x3FC) == 0) && (M2C_FIELD(arg0, s16 *, 0x3F6) == 0)) {
        temp_r0 = (void *) func_020b5aa8(&data_02100f58, (s32) M2C_FIELD(arg0, s16 *, 0xA));
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
        if (temp_r1 != -1) {
            if (temp_r1 == -2) {
                if (var_r4 != 0) {
                    func_02009c6c(&data_020fdc60, 5);
                } else {
                    func_02009c6c(&data_020fdc60, 0x11);
                }
            } else {
                temp_r1_2 = func_020989e0(&data_0211018c);
                if ((M2C_FIELD(arg0, s16 *, 0xA) == 5) && (temp_r1_2 >= 0)) {
                    func_02009c6c(&data_020fdc60, temp_r1_2);
                } else {
                    func_02009c6c(&data_020fdc60, (s32) (s16) M2C_FIELD(temp_r0, s32 *, 4));
                }
            }
        }
    }
    func_02033a7c(arg0);
    func_020067d8(&data_020fda08);
    data_020fd6d8                          = -1;
    data_02117ee4                          = -1;
    M2C_FIELD(&data_020fddd4, s8 *, 0x1D8) = 1;
    return 1;
}
