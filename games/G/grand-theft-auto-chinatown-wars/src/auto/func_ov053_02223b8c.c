/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020bd448(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_02226130;
extern M2C_UNK data_ov053_02226184;

void func_ov053_02223b8c(s32 arg0, s32 arg1) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if (arg1 == 1) {
        func_020a3818(sp50, &data_ov053_02226130);
        func_020bd448(sp24, &data_021ebfe9, 0x15, sp50, 5, -1, 0);
        func_020ad684(arg0 + 0x3A0, sp24);
        func_020a4e24(sp24);
        func_020a6b2c(sp1C, arg0 + 0x3A0);
        func_020a7e60(sp44, &data_021ec7a8, sp1C, 4, 1);
        func_020aa8d0(arg0 + 0x36C, sp44);
        func_020aa800(sp44);
        func_020a6bcc(sp1C);
        return;
    }
    func_020a3818(sp38, &data_ov053_02226184);
    func_020bd448(sp14, &data_021ebfe9, 0x15, sp38, 5, -1, 0);
    func_020ad684(arg0 + 0x3A0, sp14);
    func_020a4e24(sp14);
    func_020a6b2c(spC, arg0 + 0x3A0);
    func_020a7e60(sp2C, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x36C, sp2C);
    func_020aa800(sp2C);
    func_020a6bcc(spC);
}
