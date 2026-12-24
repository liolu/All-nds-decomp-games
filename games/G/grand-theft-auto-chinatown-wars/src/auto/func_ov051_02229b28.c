/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020ac044();              /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_ov051_022293e8();        /* extern */
M2C_UNK func_ov051_02229684();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222d768;
extern M2C_UNK data_ov051_0222de08;

void func_ov051_02229b28(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    func_020a854c(&data_021ec7a8, 0x4D8, 0, 0xD2, 0, 1);
    func_ov051_022293e8(sp24, arg0 + 0x42C);
    temp_r5 = func_020a74d8(sp24);
    func_02016cf4(sp24);
    if (temp_r5 != 0) {
        func_ov051_022293e8(sp1C, arg0 + 0x42C);
        func_020a719c(sp1C, 0);
        func_02016cf4(sp1C);
    }
    if (func_020a74d8(arg0 + 0x2320) == 0) {
        func_020a3818(sp38, &data_ov051_0222d768);
        func_020bd448(sp14, &data_021ebfe9, 7, sp38, -1, 0, 0);
        func_020ad684(arg0 + 0x2320, sp14);
        func_020a4e24(sp14);
    }
    if (func_020a74d8(arg0 + 0x2320) != 0) {
        func_020a6b2c(spC, arg0 + 0x2320);
        func_020a7e60(sp2C, &data_021ec7a8, spC, 4, 1);
        func_020aa8d0(arg0 + 0x235C, sp2C);
        func_020aa800(sp2C);
        func_020a6bcc(spC);
    }
    func_020ac044(&data_021ec67c, 1);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_ov051_02229684(arg0 + 0x42C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222de08));
}
