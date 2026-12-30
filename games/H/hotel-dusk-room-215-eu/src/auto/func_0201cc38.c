#include "m2c.h"

void func_02085468();
s32 func_02084c34(void *, s32, s16);
void func_020079d8();
void func_02066fb4();
void func_020c1018();
void func_02007a88();
void func_020bf5e8();
void func_02082fe4();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210f110;

s32 func_0201cc38(s32 arg0) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02085468(&data_02101a58, 6, (s16) var_r8, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 9);
    func_020079d8(&data_02100ee8);
    func_02066fb4(arg0 + 0x184);
    func_020c1018();
    func_02007a88(&data_02100ee8);
    func_020bf5e8(0x0400006C, 0);
    func_020bf5e8(0x0400106C, 0);
    func_02082fe4(&data_0210f110, 0);
    func_02082fe4(&data_0210f110, 1);
    return 1;
}
