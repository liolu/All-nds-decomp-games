/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov095_022287c4;
extern M2C_UNK data_ov095_02228b20;

void func_ov095_02227168(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a3818(sp1C, &data_ov095_022287c4);
    func_020a6cf8(sp28, arg0 + 0xA48);
    func_020a2998(sp34, sp28, sp1C);
    func_020a2990(spC, sp34);
    func_02001970(sp8, 0x800);
    if (func_020a1590(spC, sp8) != 0) {
        func_020a3818(sp10, &data_ov095_022287c4);
        func_020a6d30(arg0 + 0xA48, sp10, 1, 1);
    }
    if (func_020b40f4(arg0 + 0xA48) != 0) {
        func_020b40d4(arg0 + 0xA48, 0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228b20));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
