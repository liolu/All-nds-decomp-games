/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_ov073_02221178();              /* extern */
M2C_UNK func_ov073_0222286c();                   /* extern */
s32 func_ov073_0222b830();                  /* extern */
M2C_UNK func_ov073_0222c664();              /* extern */
M2C_UNK func_ov073_0222c6b8();              /* extern */
M2C_UNK func_ov073_0222c6c0();              /* extern */
s32 func_ov073_0222c6c8();                  /* extern */
s32 func_ov073_0222c6d0();                  /* extern */
M2C_UNK func_ov073_0222c6d8();        /* extern */
M2C_UNK func_ov073_0222c6e4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov073_02230150;
extern M2C_UNK data_ov073_022303c8;
extern M2C_UNK data_ov073_022309e8;

void func_ov073_0222c4ec(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r6;
    M2C_UNK *var_r4_2;
    s32 var_r4;

    var_r4 = 0;
    do {
        if (var_r4 != 1) {
            func_ov073_0222c664(func_ov073_0222b830(arg0, var_r4), var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 9);
    func_ov073_0222c6b8(func_ov073_0222b830(arg0, 0), 0);
    func_ov073_0222c6b8(func_ov073_0222b830(arg0, 2), 0);
    func_ov073_0222c6c0(func_ov073_0222b830(arg0, 0), 1);
    func_ov073_0222c6c0(func_ov073_0222b830(arg0, 3), 1);
    func_ov073_0222c6c0(func_ov073_0222b830(arg0, 6), 1);
    func_ov073_0222c6c0(func_ov073_0222b830(arg0, 4), 1);
    func_ov073_0222c6c0(func_ov073_0222b830(arg0, 5), 1);
    func_ov073_0222c6c0(func_ov073_0222b830(arg0, 7), 1);
    func_ov073_0222c6c0(func_ov073_0222b830(arg0, 8), 1);
    var_r4_2 = &data_ov073_022303c8;
    var_r6   = 0;
    do {
        func_020a3818(sp38, var_r4_2);
        func_020bd448(sp24, &data_021ebfe9, 1, sp38, 0, -1, 0);
        func_020ad684(func_ov073_0222c6c8(arg0 + 0x37C, var_r6), sp24);
        func_020a4e24(sp24);
        var_r6 += 1;
        var_r4_2 = (M2C_UNK *) ((s8 *) var_r4_2 + 0xC);
    } while (var_r6 < 3);
    func_020a3818(sp2C, &data_ov073_02230150);
    func_020bd448(sp1C, &data_021ebfe9, 0xF, sp2C, 0x3C, -1, 0);
    func_020ad684(func_ov073_0222c6d0(arg0 + 0x394, 0), sp1C);
    func_020a4e24(sp1C);
    func_ov073_02221178(arg0 + 0x3B8, 1);
    func_ov073_0222c6d8(sp14, arg0 + 0x3B8);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_022309e8));
    func_ov073_0222c6e4(arg0 + 0x114, sp14, spC);
    func_02002a58(spC);
    func_02016c68(sp14);
    func_ov073_0222286c(arg0 + 0x3B8);
}
