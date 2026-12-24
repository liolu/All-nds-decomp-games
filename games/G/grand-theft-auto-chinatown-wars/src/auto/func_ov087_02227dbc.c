/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov087_02227a0c();                   /* extern */
M2C_UNK func_ov087_02227ac4();                   /* extern */
M2C_UNK func_ov087_02227e90();                   /* extern */
M2C_UNK func_ov087_02227ea0();         /* extern */
M2C_UNK func_ov087_02227ee0();         /* extern */
M2C_UNK func_ov087_02227f20();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov087_0222aeb4;
extern M2C_UNK data_ov087_0222b054;
extern M2C_UNK data_ov087_0222bb18;
extern M2C_UNK data_ov087_0222bbc8;

void func_ov087_02227dbc(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
    func_ov087_02227e90(arg0 + 0xE28);
    func_ov087_02227ea0(arg0 + 0x80, 0xF, 0x1E);
    func_ov087_02227ee0(arg0 + 0x80, 0x2D, 0x3C);
    func_ov087_02227f20(arg0 + 0x80);
    func_ov087_02227ac4(arg0);
    func_ov087_02227a0c(arg0);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov087_0222bbc8));
    func_020a3818(sp34, &data_ov087_0222b054);
    func_02001970(sp24, 0x32000);
    func_020a7674(&data_021ec67c, sp34, sp24, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov087_0222bb18));
    func_020a3818(sp28, &data_ov087_0222aeb4);
    func_02001970(sp18, 0xF000);
    func_020a7674(&data_021ec67c, sp28, sp18, sp10);
    func_02002a58(sp10);
}
