/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020bcfa0();
void func_020b7848();
s32 func_020abe58();
void func_02016c74();
void func_020a14b8();
void func_02001c44();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_02001c54();
void func_020a1694();
void func_020a17e8();
void func_020a6d30();
void func_020b40d4();
s32 func_020a1988();
void func_020a239c();
void func_020a22a0();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_02227330;

void func_ov020_0222550c(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 var_r5;

    func_020af454(arg0);
    func_020bcfa0(sp3C, &data_021ebfe9, arg0 + 0x1C, 0, 1, 0);
    func_020b7848(sp2C, sp3C);
    func_020abe58(&data_021ec67c, sp2C, 0, 0);
    func_02016c74(sp2C);
    func_020a14b8(sp34);
    func_02001c44(sp5C);
    if (M2C_FIELD(arg0, s32 *, 0x758) == 0) {
        func_02002008(sp20, 0);
        func_02001970(sp28, 0x12928F);
        func_02001970(sp24, -0x73D1E);
        func_02001c34(sp50, sp28, sp24, sp20);
        func_02001c54(sp5C, sp50);
        var_r5 = 0x5F;
    } else {
        func_02002008(sp14, 0);
        func_02001970(sp1C, -0x548000);
        func_02001970(sp18, -0x401000);
        func_02001c34(sp44, sp1C, sp18, sp14);
        func_02001c54(sp5C, sp44);
        var_r5 = 0x113;
    }
    func_02002008(sp10, 0x32);
    func_020a1694(sp34, sp5C, sp10);
    func_020a17e8(sp34, 1, 1, 0, 0, 0);
    func_020a6d30(sp3C, sp5C, 1, 0);
    func_020b40d4(sp3C, var_r5);
    func_020a239c(func_020a1988(0), 0);
    func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov020_02227330));
    func_020b61e8(&data_021ebfe2, 0x78, sp8);
    func_02002a58(sp8);
    func_020a17c8(sp34);
    func_02016c74(sp3C);
}
