/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad710();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov097_0222ee5c();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov097_0222f428;
extern M2C_UNK data_ov097_0222f458;
extern M2C_UNK data_ov097_022309c8;
extern M2C_UNK data_ov097_02230dd8;
extern M2C_UNK data_ov097_02230de0;

void func_ov097_0222ed38(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 var_r5;

    func_02016cf0(arg0, &data_ov097_02230dd8);
    func_02004c58(&data_ov097_02230de0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_ov097_0222ee5c(&data_ov000_02217fe0, 1);
    func_020a3818(sp4C, &data_ov097_0222f458);
    func_020bd448(sp24, &data_021ebfe9, 0xF, sp4C, 0x5A, -1, 0);
    func_020ad684(arg0 + 0x24A4, sp24);
    func_020a4e24(sp24);
    func_020ad710(arg0 + 0x24A4, 0xB4);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020a14b8(sp2C);
    func_020a3818(sp40, &data_ov097_0222f428);
    func_02001970(sp20, 0x2000);
    func_020a1694(sp2C, sp40, sp20);
    func_020a6b2c(sp18, &data_021ec67c);
    func_02001970(sp14, 0x1000);
    if (func_020aa5f0(sp2C, sp18, sp14) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp18);
    if (var_r5 != 0) {
        func_020a3818(sp34, &data_ov097_0222f428);
        func_020ac720(&data_021ec67c, sp34, 0x100000);
        func_020abf90(&data_021ec67c, 1);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov097_022309c8));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
    func_020a17c8(sp2C);
}
