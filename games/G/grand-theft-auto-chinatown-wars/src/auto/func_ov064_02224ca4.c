/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8c48();
void func_020b8bfc();
void func_020b7bc4();
void func_020ad658();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020acb28();
void func_020a75ac();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov064_02225d00;
extern M2C_UNK data_ov064_022261f0;

void func_ov064_02224ca4(void *arg0, s32 arg1) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020bcfa0(sp1C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x4C, sp1C);
    func_02016c74(sp1C);
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a3818(sp24, &data_ov064_02225d00);
        func_020a6d30(arg0 + 0x4C, sp24, 0, 0);
        func_020b40d4(arg0 + 0x4C, 0xC8);
        func_020b8c48(arg0 + 0x4C, 5);
        func_020b8bfc(arg0 + 0x4C, 0x78);
        func_020b7bc4(arg0 + 0x4C, 1);
        func_020ad658(arg0 + 0x4C, 8);
        func_020b7848(sp14, arg0 + 0x4C);
        func_020bcec4(spC, &data_021ebfe9, 1, sp14, 0, 0, 0);
        func_020abc28(arg0 + 0x44, spC);
        func_02016c68(spC);
        func_02016c74(sp14);
        if (func_020a74d8(arg0 + 0x44) != 0) {
            func_020acb28(arg0 + 0x44, 1);
            func_020a75ac(arg0 + 0x44, 0);
        }
    }
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_022261f0));
}
