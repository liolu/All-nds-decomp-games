/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();              /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov104_02225bf4();                       /* extern */
s32 func_ov104_02226154();                  /* extern */
s32 func_ov104_0222615c();                       /* extern */
M2C_UNK func_ov104_02226354();        /* extern */
M2C_UNK func_ov104_02226364();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern s32 data_ov104_0222b3cc;
extern M2C_UNK data_ov104_0222b66c;

void func_ov104_0222622c(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    M2C_UNK *sp0;
    s32 *var_r7;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov104_0222615c(arg0 + 0x38C) > 0) {
        var_r7 = &data_ov104_0222b3cc;
        sp0    = &data_ov104_0222b66c;
        do {
            func_ov104_02226154(arg0 + 0x38C, var_r4);
            if (func_020a74d8() == 0) {
                func_020bceb8(sp14, &data_021ebfe9, 0xC, 0);
                func_020abc28(func_ov104_02226154(arg0 + 0x38C, var_r4), sp14);
                func_02016c68(sp14);
                func_020a3818(sp1C, sp0);
                func_020abd84(func_ov104_02226154(arg0 + 0x38C, var_r4), sp1C, 1);
                func_020abdb8(func_ov104_02226154(arg0 + 0x38C, var_r4), *var_r7);
                func_020abffc(func_ov104_02226154(arg0 + 0x38C, var_r4), 0xD, -1, 0);
                func_020ac2f0(func_ov104_02226154(arg0 + 0x38C, var_r4), 0x1E);
                func_020ad218(func_ov104_02226154(arg0 + 0x38C, var_r4), 0x5A);
                func_020b400c(spC, &data_021ec67c);
                func_020ac968(func_ov104_02226154(arg0 + 0x38C, var_r4), spC, 0x14100000);
                func_020a2660(spC);
            }
            var_r7 = (s32 *) ((s8 *) var_r7 + 4);
            sp0    = (M2C_UNK *) ((s8 *) sp0 + 0xC);
            var_r4 += 1;
        } while (var_r4 < func_ov104_0222615c(arg0 + 0x38C));
    }
    if (func_ov104_02225bf4(arg0 + 0x130) != 0) {
        func_ov104_02226354(sp4, arg0 + 0x130);
        func_020b7d30(sp4, func_020b780c(0x32));
        func_02016c74(sp4);
        func_ov104_02226364(arg0 + 0x130);
    }
}
