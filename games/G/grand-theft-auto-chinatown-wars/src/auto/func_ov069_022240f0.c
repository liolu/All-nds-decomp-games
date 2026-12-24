/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a723c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8c48();                    /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov069_02227b30;

void func_ov069_022240f0(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0x60) != 0) {
        func_020a6b2c(sp28, arg0 + 0x60);
        func_020a7e60(sp48, &data_021ec7a8, sp28, 4, 1);
        func_020aa8d0(arg0 + 0x3C, sp48);
        func_020aa800(sp48);
        func_020a6bcc(sp28);
        func_020a7004(arg0 + 0x60, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020b8c48(arg0 + 0x60, 5);
        func_020a723c(arg0 + 0x60, 1);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a6b2c(sp20, arg0 + 0x50);
        func_020a7e60(sp3C, &data_021ec7a8, sp20, 4, 1);
        func_020aa8d0(arg0 + 0x30, sp3C);
        func_020aa800(sp3C);
        func_020a6bcc(sp20);
        func_020a7004(arg0 + 0x50, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a6b2c(sp18, arg0 + 0x48);
        func_020a7e60(sp30, &data_021ec7a8, sp18, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp30);
        func_020aa800(sp30);
        func_020a6bcc(sp18);
        func_020a7004(arg0 + 0x48, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xF0, 0, 0, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227b30));
}
