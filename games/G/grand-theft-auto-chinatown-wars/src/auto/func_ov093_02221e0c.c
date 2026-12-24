/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ad3b4();          /* extern */
s32 func_ov093_022212bc();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_02229814;
extern M2C_UNK data_ov093_0222a6e0;

void func_ov093_02221e0c(s32 arg0) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;

    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov093_022212bc(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020ad3b4(func_ov093_022212bc(temp_r4, var_r5), 0xFF, 0x40100000, 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov093_0222a6e0));
    func_020a3818(sp10, &data_ov093_02229814);
    func_02001970(spC, 0xF000);
    func_020a7674(&data_021ec67c, sp10, spC, sp4);
    func_02002a58(sp4);
}
