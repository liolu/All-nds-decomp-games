/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020ace08();              /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov045_02224f18();         /* extern */
M2C_UNK func_ov045_022250cc();         /* extern */
M2C_UNK func_ov045_022250d8(); /* extern */
M2C_UNK func_ov045_02225774();         /* extern */
M2C_UNK func_ov045_02225824();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov045_02226b98;
extern M2C_UNK data_ov045_02226c88;
extern M2C_UNK data_ov045_02226d60;
extern M2C_UNK data_ov045_02226d68;
extern M2C_UNK data_ov045_02226d70;
extern M2C_UNK data_ov045_02226e38;
extern M2C_UNK data_ov045_02226e48;

void func_ov045_02224f5c(s32 arg0) {
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov045_02224f18(arg0 + 0x1FC, 0, 0x4C5);
    func_ov045_02224f18(arg0 + 0x1FC, 2, 0x4C7);
    func_ov045_022250cc(arg0 + 0x1FC, 0, 0x4C2);
    func_020abc14(sp44, arg0 + 0x380);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov045_02226d70));
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov045_02226d68));
    func_020b7848(sp2C, arg0 + 0x388);
    func_020a3818(sp4C, &data_ov045_02226b98);
    func_ov045_022250d8(arg0 + 0x1FC, sp44, sp4C, sp3C, sp34, sp2C, 2);
    func_02016c74(sp2C);
    func_02002a58(sp34);
    func_02002a58(sp3C);
    func_02016c68(sp44);
    if ((func_020a74d8(arg0 + 0x380) != 0) && (func_020a6f30(arg0 + 0x380) != 0)) {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov045_02226d60));
        func_020ace08(arg0 + 0x380, sp24);
        func_02002a58(sp24);
    }
    func_ov045_02225774(arg0 + 0x3A4, 0x4C4, 1);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov045_02226c88));
    func_ov045_02225824(arg0 + 0x3A4, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov045_02226e48));
    func_020b61e8(&data_021ebfe2, 0x1E, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov045_02226e38));
    func_020adcd8(&data_021ec67c, spC);
    func_02002a58(spC);
}
