#include "m2c.h"

s32 func_020970e0();
s32 func_020977d4();
s32 func_02009d70();
s32 func_020b5dfc();
void func_02009c54();
s32 func_020989e8();
void func_02033b80();
void func_020067c0();
extern s32 data_020fdbc8;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_02101458;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;
extern s32 data_020fdbc0;

s32 func_02031418(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r4;
    void *temp_r0;

    temp_r6 = func_020970e0(&data_02104738);
    var_r4  = 0;
    if ((func_020977d4(&data_0211020c, 0x1F) != 0) && (temp_r6 == 8)) {
        var_r4 = 1;
    }
    if ((temp_r6 != 0x28) && (temp_r6 != 0x29) && (temp_r6 != 0x2B) && (temp_r6 != 0x2C)) {
        if ((var_r4 == 0) && (M2C_FIELD(arg0, s16 *, 0x3F6) == 0) && (M2C_FIELD(arg0, u8 *, 8) == 0)) {
            func_02009d70(&data_020fe160, 0xA);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 0x3FC) == 0) && (M2C_FIELD(arg0, s16 *, 0x3F6) == 0)) {
        temp_r0 = (void *) func_020b5dfc(&data_02101458, (s32) M2C_FIELD(arg0, s16 *, 0xA));
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
        if (temp_r1 != -1) {
            if (temp_r1 == -2) {
                if (var_r4 != 0) {
                    func_02009c54(&data_020fe160, 5);
                } else {
                    func_02009c54(&data_020fe160, 0x11);
                }
            } else {
                temp_r1_2 = func_020989e8(&data_0211020c);
                if ((M2C_FIELD(arg0, s16 *, 0xA) == 5) && (temp_r1_2 >= 0)) {
                    func_02009c54(&data_020fe160, temp_r1_2);
                } else {
                    func_02009c54(&data_020fe160, (s32) (s16) M2C_FIELD(temp_r0, s32 *, 4));
                }
            }
        }
    }
    func_02033b80(arg0);
    func_020067c0(&data_020fdf08);
    data_020fdbc8                          = -1;
    data_020fdbc0                          = -1;
    M2C_FIELD(&data_020fe2d4, s8 *, 0x1D8) = 1;
    return 1;
}
