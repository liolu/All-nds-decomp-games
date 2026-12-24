/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a7d60();           /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b0e50();                      /* extern */
extern M2C_UNK data_021622c0;
extern M2C_UNK data_021ec67c;

void func_020b0dbc(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_020af454();
    func_020a7d60(sp1C, arg0 + 0x48);
    func_020a6b2c(sp14, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    if ((func_020aa5f0(sp1C, sp14, sp10) != 0) && (M2C_FIELD(arg0, s32 *, 0x4C) == 3)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp14);
    func_020a17c8(sp1C);
    if (var_r5 == 0) {
        func_020a7d60(sp8, arg0 + 0x48);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_021622c0));
        func_020a7770(&data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
        func_020a17c8(sp8);
        return;
    }
    func_020b0e50(arg0);
}
