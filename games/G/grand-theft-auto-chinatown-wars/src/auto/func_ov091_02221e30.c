/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov091_02221ec8();             /* extern */
s32 func_ov091_02221f0c();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02226dac;
extern M2C_UNK data_ov091_02226ddc;
extern M2C_UNK data_ov091_02227b20;

void func_ov091_02221e30(void *arg0) {
    s32 sp18[3];
    s32 spC[3];

    func_ov091_02221ec8(&data_ov091_02227b20);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0x4C0, 7, 1, 0, 1);
    if (func_ov091_02221f0c(&data_ov091_02227b20) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020ad194(arg0 + 0x44);
        func_020a3818(sp18, &data_ov091_02226dac);
        func_020a7564(arg0 + 0x44, sp18);
    }
    if (func_020a74d8(&data_021ec67c) != 0) {
        func_020ad194(&data_021ec67c);
        func_020a3818(spC, &data_ov091_02226ddc);
        func_020a7564(&data_021ec67c, spC);
    }
}
