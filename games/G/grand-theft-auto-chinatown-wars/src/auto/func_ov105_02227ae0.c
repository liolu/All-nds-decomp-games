/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov105_0222772c();   /* extern */
M2C_UNK func_ov105_022277b0(); /* extern */
s32 func_ov105_02227be8();               /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov105_0222bf50;
extern M2C_UNK data_ov105_0222bff8;
extern M2C_UNK data_ov105_0222c004;

void func_ov105_02227ae0(void *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    M2C_UNK *var_r6;
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x13BC) == 0) {
        M2C_FIELD(arg0, u8 *, 0x13BC) = 1U;
        func_ov105_022277b0(arg0, &data_ov105_0222bff8, &data_ov105_0222c004);
        if (M2C_FIELD(arg0, u8 *, 0x13DC) != 0) {
            func_ov105_0222772c(&data_ov000_02219fc8, 6, 3);
        } else {
            func_ov105_0222772c(&data_ov000_02219fc8, 6, 1);
        }
        func_020bd22c(sp20, &data_021ebfe9, 0x2B, 0);
        func_020a68dc(func_ov105_02227be8(arg0 + 0x13C0, 0), sp20);
        func_02016cf4(sp20);
        func_020bd22c(sp18, &data_021ebfe9, 0x32, 0);
        func_020a68dc(func_ov105_02227be8(arg0 + 0x13C0, 1), sp18);
        func_02016cf4(sp18);
        var_r6 = &data_ov105_0222bf50;
        var_r4 = 0;
        do {
            func_020a3818(sp28, var_r6);
            func_020a6d30(func_ov105_02227be8(arg0 + 0x13C0, var_r4), sp28, 0, 0);
            func_020a719c(func_ov105_02227be8(arg0 + 0x13C0, var_r4), 0);
            func_020a7004(func_ov105_02227be8(arg0 + 0x13C0, var_r4), 1, 1, 1, 1, 1, 1, 0, 0, 0);
            func_020a6f74(func_ov105_02227be8(arg0 + 0x13C0, var_r4), 1);
            var_r4 += 1;
            var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        } while (var_r4 < 2);
    }
}
