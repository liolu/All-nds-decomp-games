/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac8d8(); /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov097_02220c10();  /* extern */
M2C_UNK func_ov097_022265b4();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov097_02230930;

void func_ov097_02225718(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_ov097_022265b4(arg0);
        if (0x80000 & M2C_FIELD(arg0, s32 *, 0x98)) {
            func_020b400c(sp28, arg0 + 0x3C);
            func_020ac968(arg0 + 0x34, sp28, 0x10D00000);
            func_020a2660(sp28);
        } else {
            func_02002008(sp20, 0xA);
            func_02002008(sp24, 7);
            func_020b778c(sp30, sp24, sp20);
            if (func_020b7774(0, 2) == 0) {
                func_ov097_02220c10(sp1C, sp30);
                func_02001960(sp30, sp1C);
            }
            func_020b400c(sp14, arg0 + 0x3C);
            func_02002008(sp8, 0);
            func_02002008(spC, -2);
            func_02001968(sp10, sp30);
            func_02001c34(sp34, sp10, spC, sp8);
            func_020a6e68(sp40, arg0 + 0x34, sp34);
            func_020ac8d8(arg0 + 0x34, sp14, sp40, M2C_FIELD(arg0, s32 *, 0x9C));
            func_020a2660(sp14);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230930));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x1E, 0x2D), sp0);
        func_02002a58(sp0);
    }
}
