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
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
s32 func_020aa570();                          /* extern */
s32 func_020aa5f0();    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d6e4;
extern M2C_UNK data_ov051_0222e038;
extern M2C_UNK data_ov051_0222e040;
extern M2C_UNK data_ov051_0222e048;
extern M2C_UNK data_ov051_0222e050;

void func_ov051_0222cb78(void *arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov051_0222e050));
        func_020a75c0(arg0 + 0x40, sp28);
        func_02002a58(sp28);
        if (M2C_FIELD(arg0, u8 *, 0x26) != 0) {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov051_0222e048));
            func_020a77b0(arg0 + 0x40, sp20);
            func_02002a58(sp20);
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov051_0222e040));
            func_02002008(sp1C, 3);
            func_020a3818(sp30, &data_ov051_0222d6e4);
            func_020a7674(arg0 + 0x40, sp30, sp1C, sp14);
            func_02002a58(sp14);
            if (func_020aa570(arg0 + 0x1C) != 0) {
                func_020a6b2c(spC, &data_021ec67c);
                func_02001970(sp8, 0x1000);
                if (func_020aa5f0(arg0 + 0x1C, spC, sp8) == 0) {
                    var_r5 = 1;
                } else {
                    var_r5 = 0;
                }
                func_020a6bcc(spC);
                if (var_r5 != 0) {
                    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e038));
                    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp0);
                    func_02002a58(sp0);
                }
            }
        }
    }
}
