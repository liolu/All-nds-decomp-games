/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7650(); /* extern */
s32 func_ov063_022249c8();                       /* extern */
s32 func_ov063_02226f9c();               /* extern */
s32 func_ov063_02226fa4();               /* extern */
s32 func_ov063_02226fac();                    /* extern */
M2C_UNK func_ov063_022272ec();        /* extern */
s32 func_ov063_02227300();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222eea8;
extern M2C_UNK data_ov063_0222eeb0;
extern M2C_UNK data_ov063_0222eeb8;

void func_ov063_0222c824(void *arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r7;

    if (M2C_FIELD(arg0, u8 *, 0x1B0) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222eeb8));
        func_02001970(sp18, 0x5A000);
        func_020a7650(&data_021ec67c, arg0 + 0x194, sp18, sp10);
        func_02002a58(sp10);
        var_r4 = 0;
        if (func_ov063_02227300(arg0 + 0x160) > 0) {
            do {
                func_ov063_02226f9c(arg0 + 0x160, var_r4);
                if (func_020a74d8() != 0) {
                    func_ov063_02226f9c(arg0 + 0x160, var_r4);
                    if (func_020a6f30() != 0) {
                        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222eeb0));
                        func_020a75c0(func_ov063_02226f9c(arg0 + 0x160, var_r4), sp8);
                        func_02002a58(sp8);
                    }
                }
                var_r4 += 1;
            } while (var_r4 < func_ov063_02227300(arg0 + 0x160));
        }
        var_r4_2 = 0;
        if (func_ov063_02226fac(arg0 + 0x1C) > 0) {
            temp_r7 = arg0 + 0x1C;
            do {
                if (func_ov063_022249c8(func_ov063_02226fa4(temp_r7, var_r4_2) + 0x1C) != 0) {
                    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222eea8));
                    func_ov063_022272ec(func_ov063_02226fa4(temp_r7, var_r4_2) + 0x1C, sp0);
                    func_02002a58(sp0);
                }
                var_r4_2 += 1;
            } while (var_r4_2 < func_ov063_02226fac(temp_r7));
        }
    }
}
