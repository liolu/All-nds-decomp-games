/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a690c();                    /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a785c();              /* extern */
M2C_UNK func_020a78ac();              /* extern */
M2C_UNK func_020a78c0(); /* extern */
M2C_UNK func_020a794c();                   /* extern */
u8 *func_ov096_0222500c();                  /* extern */
s32 func_ov096_02225010();                  /* extern */
s32 func_ov096_0222530c();                  /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov096_02227af0;

void func_ov096_022251f0(s32 arg0, s32 arg1) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 temp_r6;

    if (*func_ov096_0222500c(arg0 + 0xBE) == 0) {
        func_ov096_02225010(arg0 + 0x1C, arg1);
        if (func_020a74d8() != 0) {
            func_020a690c(func_ov096_02225010(arg0 + 0x1C, arg1), 0x5A);
            func_020a7004(func_ov096_02225010(arg0 + 0x1C, arg1), 1, 1, 1, 1, 1, 1, 1, 1, 0);
        }
        func_ov096_0222530c(arg0 + 0x760, arg1);
        if (func_020a74d8() == 0) {
            func_02001970(sp2C, 0);
            func_02001970(sp28, 0);
            func_02001970(sp24, 0x1800);
            func_02001c34(sp30, sp2C, sp28, sp24);
            func_020a3818(sp3C, (M2C_UNK *) ((s8 *) &data_ov096_02227af0 + (0xC * arg1)));
            func_01ff91c0(sp48, sp3C, sp30);
            func_020a78c0(sp1C, &data_021ebfe7, sp48, 1);
            func_020a785c(func_ov096_0222530c(arg0 + 0x760, arg1), sp1C);
            func_020a794c(sp1C);
            temp_r6 = func_ov096_0222530c(arg0 + 0x760, arg1);
            func_02001970(sp18, 0x1800);
            func_020a78ac(temp_r6, sp18);
            func_020a6f74(func_ov096_0222530c(arg0 + 0x760, arg1), 1);
            *func_ov096_0222500c(arg0 + 0xBE, arg1) = 1;
        }
    }
}
