/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a14b8();
void func_02001c44();
s32 func_020a74d8();
s32 func_020a17c8();
s32 func_020a6f30();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_02001c54();
s32 func_020b40f4();
s32 func_020be194();
extern M2C_UNK data_021ebfe9;

s32 func_ov063_0222c490(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_020a14b8(sp18);
    func_02001c44(sp44);
    func_02001c44(sp38);
    if (func_020a74d8(arg0) == 0) {
        func_020a17c8(sp18);
        return 0;
    }
    if (func_020a6f30(arg0) == 0) {
        func_020a17c8(sp18);
        return 0;
    }
    func_02002008(spC, 0);
    func_02002008(sp10, 0x14);
    func_02002008(sp14, 0);
    func_02001c34(sp20, sp14, sp10, spC);
    func_020a6e68(sp2C, arg0, sp20);
    func_02001c54(sp44, sp2C);
    if (func_020be194(&data_021ebfe9, sp44, func_020b40f4(arg0), arg1, arg2, 0, 0) == 0) {
        func_020a17c8(sp18);
        return 0;
    }
    func_020a17c8(sp18);
    return 1;
}
