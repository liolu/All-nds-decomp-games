/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_ov059_02227310();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8bfc();
void func_020b7bc4();
void func_020a6f74();
void func_020b7848();
void func_ov059_02227b78();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov059_02229160;

void func_ov059_02227ad0(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    if (func_020a74d8(arg0 + 0x5C) == 0) {
        func_020bcfa0(sp10, &data_021ebfe9, func_ov059_02227310(arg0 + 0x1C, 0), 0, 1, 0);
        func_020b785c(arg0 + 0x5C, sp10);
        func_02016c74(sp10);
        func_020a3818(sp18, &data_ov059_02229160);
        func_020a6d30(arg0 + 0x5C, sp18, 1, 0);
        func_020b40d4(arg0 + 0x5C, -0x5A);
        func_020b8bfc(arg0 + 0x5C, 0x4B);
        func_020b7bc4(arg0 + 0x5C, 1);
        func_020a6f74(arg0 + 0x5C, 1);
        func_020b7848(sp8, arg0 + 0x5C);
        func_ov059_02227b78(arg0 + 0xA3C, sp8);
        func_02016c74(sp8);
    }
}
