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
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b8548();      /* extern */
M2C_UNK func_ov011_02222ba0();                /* extern */
s32 func_ov011_02222e74();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov011_02226f38;
extern M2C_UNK data_ov011_02226f40;

void func_ov011_02222bbc(void *arg0) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_ov011_02222e74() != 0) && (M2C_FIELD(arg0, u8 *, 0x38) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x38) = 1U;
        func_020b400c(sp24, &data_021ec67c);
        func_020b8548(arg0 + 0x1C, sp24, 0x21);
        func_020a2660(sp24);
        func_020b7d30(arg0 + 0x1C, func_020b780c(0x3C));
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov011_02226f40));
        func_020a77b0(arg0 + 0x1C, sp1C);
        func_02002a58(sp1C);
        func_020a14b8(sp2C);
        func_02002008(sp18, 0x78);
        func_020a6cf8(sp34, arg0 + 0x1C);
        func_020a1694(sp2C, sp34, sp18);
        func_020a6b2c(sp10, &data_021ec67c);
        func_02001970(spC, 0x1000);
        temp_r5 = func_020aa5f0(sp2C, sp10, spC);
        func_020a6bcc(sp10);
        if (temp_r5 != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov011_02226f38));
            func_02002008(sp8, 0x78);
            func_020a7600(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
            func_02002a58(sp0);
        } else {
            func_ov011_02222ba0(arg0);
        }
        func_020a17c8(sp2C);
    }
}
