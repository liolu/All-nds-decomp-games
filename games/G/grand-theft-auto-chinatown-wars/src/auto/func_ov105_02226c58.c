/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7790(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_ov105_022268a0();                      /* extern */
M2C_UNK func_ov105_02226bec();           /* extern */
M2C_UNK func_ov105_02226d50();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222c9d0;

void func_ov105_02226c58(void *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            func_ov105_02226bec(arg0 + 0x24, var_r4);
            func_ov105_022268a0();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    if (func_020aa5f0(arg0 + 0x838, spC, sp8) == 0) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    func_020a6bcc(spC);
    if (var_r4_2 != 0) {
        func_ov105_02226d50(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222c9d0));
    func_020a7790(&data_021ec67c, arg0 + 0x838, sp0);
    func_02002a58(sp0);
}
