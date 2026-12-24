/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov022_02222934(); /* extern */
s32 func_ov022_02222e50();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a8a8;

void func_ov022_02222878(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov022_02222e50() != 0) {
        func_020a6cf8(sp34, &data_021ec67c);
        func_020a6cf8(sp28, arg0 + 0x1C);
        func_ov022_02222934(sp18, sp34, sp28);
        func_02001970(sp14, 0x5000);
        if (func_020a15a0(sp18, sp14) != 0) {
            func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        } else {
            func_02002008(sp8, 0);
            func_02002008(spC, -3);
            func_02002008(sp10, 2);
            func_02001c34(sp1C, sp10, spC, sp8);
            func_020a6e68(sp40, &data_021ec67c, sp1C);
            func_020ac720(arg0 + 0x1C, sp40, 0x100000);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a8a8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
