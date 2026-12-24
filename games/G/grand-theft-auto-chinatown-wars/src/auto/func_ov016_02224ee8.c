/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a84a0();
M2C_UNK func_020a866c();
M2C_UNK func_020a86d8();
M2C_UNK func_020b5a88();
s32 func_020b5ac8();
void func_020b5b00();
extern M2C_UNK data_021ec7a8;
void func_ov016_02224ee8(s32 arg0) {
    M2C_UNK sp18;
    int new_var;
    M2C_UNK sp14;
    M2C_UNK sp10;
    if (func_020b5ac8(0x58 + arg0) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x58);
    }
    if (func_020b5ac8(arg0 + 0x5C)) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x5C);
    }
    if (func_020b5ac8(arg0 + 0x60)) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x60);
    }
    func_020a866c(&sp18, &data_021ec7a8, 0x4C4, 5, 8, 0, 0, 0);
    func_020b5b00(arg0 + 0x58, &sp18);
    func_020b5a88(&sp18);
    func_020a866c(&sp14, &data_021ec7a8, 0x4C5, 5, 0x12, 0, 0, 0);
    func_020b5b00(arg0 + 0x5C, &sp14);
    func_020b5a88(&sp14);
    new_var = 0x100 - (func_020a84a0(&data_021ec7a8, 0, 0x4EA) + 5);
    func_020a866c(&sp10, &data_021ec7a8, 0x4EA, new_var, 0x12, 0, 0, 0);
    func_020b5b00(arg0 + 0x60, &sp10);
    func_020b5a88(&sp10);
}
