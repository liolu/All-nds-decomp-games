/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_ov053_02221164(); /* extern */
M2C_UNK func_ov053_022220d8();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov053_02226298;
extern M2C_UNK data_ov053_02226648;
extern M2C_UNK data_ov053_022268f0;
extern M2C_UNK data_ov053_02226da4;

void func_ov053_02222138(void *arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0xC0) = 0;
    func_020a14b8(sp28);
    func_02002008(sp24, 0x50);
    func_020a3818(sp30, &data_ov053_02226298);
    func_020a1694(sp28, sp30, sp24);
    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    if (func_020aa5f0(sp28, sp1C, sp18) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp1C);
    if (var_r5 != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov053_02226648));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov053_022268f0));
        func_ov053_02221164(&data_ov053_02226da4, sp10, sp8, 1, 0, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
    } else {
        func_ov053_022220d8(arg0);
    }
    func_020a17c8(sp28);
}
