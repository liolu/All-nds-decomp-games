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
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov085_022239b8();        /* extern */
s32 func_ov085_022239c4();                  /* extern */
M2C_UNK func_ov085_02223a58();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_02229050;
extern M2C_UNK data_ov085_02229ed8;
extern M2C_UNK data_ov085_02229ee0;

void func_ov085_022239cc(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    do {
        func_ov085_022239c4(arg0 + 0x154, var_r4);
        func_ov085_02223a58();
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov085_02229ee0));
        func_ov085_022239b8(func_ov085_022239c4(arg0 + 0x154, var_r4), spC);
        func_02002a58(spC);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229ed8));
    func_020a3818(sp14, &data_ov085_02229050);
    func_02001970(sp8, 0x4B000);
    func_020a7674(&data_021ec67c, sp14, sp8, sp0);
    func_02002a58(sp0);
}
