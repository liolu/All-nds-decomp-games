/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a7004();
void func_020a6d30();
void func_020b40d4();
void func_020b8dc8();
s32 func_020b7ae0();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020acdbc();
void func_020b7d30();
void func_02002008();
void func_02001c34();
s32 func_02016c9c();
void func_020b7f50();
void func_020b8494();
void func_01fff558();
void func_02001970();
void func_020a7600();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_0222a0e8;

void func_ov089_02222ae0(s32 arg0) {
    s32 sp64[3];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    func_020af454(arg0);
    func_020bcfa0(sp5C, &data_021ebfe9, arg0 + 0x24, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp5C);
    func_02016c74(sp5C);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a6d30(arg0 + 0x1C, arg0 + 0x38, 0, 0);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x44));
    func_020b8dc8(arg0 + 0x24);
    if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
        if (func_020b7ae0(arg0 + 0x1C) == 1) {
            func_020b7848(sp54, arg0 + 0x1C);
            func_020bcec4(sp4C, &data_021ebfe9, 5, sp54, 0, 0, 0);
            func_020abc28(arg0 + 0x30, sp4C);
            func_02016c68(sp4C);
            func_02016c74(sp54);
        } else {
            func_020b7848(sp44, arg0 + 0x1C);
            func_020bcec4(sp3C, &data_021ebfe9, 1, sp44, 0, 0, 0);
            func_020abc28(arg0 + 0x30, sp3C);
            func_02016c68(sp3C);
            func_02016c74(sp44);
        }
        func_020acdbc(arg0 + 0x30, 0);
        func_020b7d30(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x54));
        func_02002008(sp30, 0);
        func_02002008(sp34, 0);
        func_02002008(sp38, 0);
        func_02001c34(sp64, sp38, sp34, sp30);
        if (func_02016c9c(arg0 + 0x48, sp64) != 0) {
            func_02002008(sp28, 1);
            func_02002008(sp2C, 0x28);
            func_020b7f50(arg0 + 0x1C, arg0 + 0x48, 1, 0, 0x20000021, sp2C, sp28);
        } else {
            func_02002008(sp24, 1);
            func_020b8494(arg0 + 0x1C, 1, 0x21, sp24);
        }
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_0222a0e8));
    func_02001970(sp20, 0x50000);
    func_020a7600(&data_021ec67c, arg0 + 0x1C, sp20, sp18);
    func_02002a58(sp18);
}
