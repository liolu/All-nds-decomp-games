/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov070_02224c38();                       /* extern */
M2C_UNK func_ov070_02225a7c();                   /* extern */
s32 func_ov070_02225b10(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f5f0;

void func_ov070_02225a98(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    if (func_ov070_02224c38(arg0 + 0x1C) == 0) {
        func_020a6b2c(spC, arg0 + 0xE4);
        func_02001970(sp8, 0x46000);
        if (func_ov070_02225b10(arg0 + 0x1C, spC, sp8) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020a6bcc(spC);
        if (var_r4 != 0) {
            func_ov070_02225a7c(arg0);
            return;
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f5f0));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
