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
void func_020a71f4();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020abffc();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b0b0;
extern M2C_UNK data_ov056_0222b9c8;

void func_ov056_02227438(void *arg0, s32 arg1) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020bcfa0(sp2C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x30, sp2C);
    func_02016c74(sp2C);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020a3818(sp34, &data_ov056_0222b0b0);
        func_020a6d30(arg0 + 0x30, sp34, 0, 0);
        func_020b40d4(arg0 + 0x30, 0xDC);
        func_020a71f4(arg0 + 0x30, 0);
        func_020b7848(sp24, arg0 + 0x30);
        func_020bcec4(sp1C, &data_021ebfe9, 8, sp24, 0, 0, 0);
        func_020abc28(arg0 + 0x20, sp1C);
        func_02016c68(sp1C);
        func_02016c74(sp24);
        func_020b7848(sp14, arg0 + 0x30);
        func_020bcec4(spC, &data_021ebfe9, 8, sp14, 1, 0, 0);
        func_020abc28(arg0 + 0x28, spC);
        func_02016c68(spC);
        func_02016c74(sp14);
        func_020abffc(arg0 + 0x20, 5, -1, 0);
        func_020abffc(arg0 + 0x28, 5, -1, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b9c8));
    }
}
