/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020ad15c();               /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_0222908c;

void func_ov085_02223474(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];

    func_020bceb8(sp24, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x38, sp24);
    func_02016c68(sp24);
    func_020a3818(sp44, &data_ov085_0222908c);
    func_020abd84(arg0 + 0x38, sp44, 1);
    func_020abdb8(arg0 + 0x38, 0x5A);
    func_020ad0b8(arg0 + 0x38, 0x1B, 0x1B);
    func_020a6f74(arg0 + 0x38, 1);
    func_020a719c(arg0 + 0x38, 0);
    func_020abf54(arg0 + 0x38, 0xC8);
    func_020a723c(arg0 + 0x38, 1);
    func_020a7004(arg0 + 0x38, 1, 0, 0, 1, 0, 1, 0, 0, 0);
    func_020ac40c(arg0 + 0x38, 0);
    func_020ad15c(arg0 + 0x38, 0, 0xB);
    func_020ac300(arg0 + 0x38, 0);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_020a6b2c(sp1C, arg0 + 0x38);
    func_020a7e60(sp38, &data_021ec7a8, sp1C, 4, 1);
    func_020aa8d0(arg0 + 0x40, sp38);
    func_020aa800(sp38);
    func_020a6bcc(sp1C);
    func_020aa758(sp2C, arg0 + 0x40);
    func_02001970(sp18, 0x800);
    func_020a7f1c(&data_021ec7a8, sp2C, 5, 2, sp18, 0);
    func_020aa800(sp2C);
}
