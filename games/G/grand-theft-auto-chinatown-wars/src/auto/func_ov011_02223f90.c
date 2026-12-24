/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a297c();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_020a72ac();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8c48();
extern M2C_UNK data_021ebfe9;

void func_ov011_02223f90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];

    func_020a297c(sp24);
    func_020bceb8(sp1C, &data_021ebfe9, 0xE, 0);
    func_020abc28(sp24, sp1C);
    func_02016c68(sp1C);
    func_020abd84(sp24, arg2, 1);
    func_020abdb8(sp24, arg3);
    func_02002008(sp10, 0);
    func_02002008(sp14, -0xA * arg4);
    func_02002008(sp18, 0);
    func_02001c34(sp2C, sp18, sp14, sp10);
    func_020a6e68(sp38, sp24, sp2C);
    func_020a72ac(sp24, 0);
    func_020bcfa0(sp8, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp8);
    func_02016c74(sp8);
    func_020a6d30(arg0 + 0x1C, sp38, 0, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020b8c48(arg0 + 0x1C, 3);
    func_02016c68(sp24);
}
