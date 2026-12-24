/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_ov100_02226df0();             /* extern */
M2C_UNK func_ov100_022274b4();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov100_02228728;
extern M2C_UNK data_ov100_02228fe8;
extern M2C_UNK data_ov100_02229008;

void func_ov100_02227398(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_020a6b2c(sp24, arg0 + 0x40);
    func_020a7e60(sp5C, &data_021ec7a8, sp24, 4, 1);
    func_020aa8d0(arg0 + 0x58, sp5C);
    func_020aa800(sp5C);
    func_020a6bcc(sp24);
    func_020aa758(sp50, arg0 + 0x58);
    func_ov100_02226df0(sp50);
    func_020aa800(sp50);
    func_020aa758(sp38, arg0 + 0x58);
    func_020a6cf8(sp44, arg0 + 0x50);
    func_020a8108(&data_021ec7a8, sp44, 0, 0x4E1, 9, sp38);
    func_020aa800(sp38);
    func_02002008(sp20, 0x32);
    func_020a3818(sp2C, &data_ov100_02228728);
    func_020a1694(arg0 + 0x1C, sp2C, sp20);
    func_020a854c(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov100_02229008));
    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov100_02228fe8));
    func_ov100_022274b4(arg0, sp10);
    func_02002a58(sp10);
}
