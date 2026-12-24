/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bd7d8();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
s32 func_020b7c48();
void func_020bcfa0();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7bc4();
void func_020b8824();
void func_020b7cc0();
void func_020b8bfc();
void func_020a71f4();
void func_020a1684();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov098_0222d3ec;

void func_ov098_0222afe4(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020bd7d8(sp10, &data_021ebfe9, arg0 + 0x1ABC, 0, 1);
    func_020b785c(arg0 + 0x1AA8, sp10);
    func_02016c74(sp10);
    if ((func_020a74d8(arg0 + 0x1AA8) == 0) || (func_020b7c48(arg0 + 0x1AA8) != 0x5D)) {
        func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x1ACC, 0, 1, 0);
        func_020b785c(arg0 + 0x1AA8, sp8);
        func_02016c74(sp8);
        func_020a3818(sp18, &data_ov098_0222d3ec);
        func_020a6d30(arg0 + 0x1AA8, sp18, 1, 0);
        func_020b40d4(arg0 + 0x1AA8, 0x55);
    }
    func_020b7bc4(arg0 + 0x1AA8, 1);
    func_020b8824(arg0 + 0x1AA8, 0x18);
    func_020b7cc0(arg0 + 0x1AA8, 0xFF);
    func_020b8bfc(arg0 + 0x1AA8, 0xA);
    func_020a71f4(arg0 + 0x1AA8, 0);
    func_020a1684(arg0 + 0x1ABC, 1);
}
