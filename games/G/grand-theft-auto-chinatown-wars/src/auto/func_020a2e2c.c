/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1998();               /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b4580();              /* extern */
M2C_UNK func_020b458c();              /* extern */
M2C_UNK func_020bf230();         /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020a2e2c(s32 arg0, s32 arg1) {
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];

    func_020a8454(&data_021ec7a8);
    if (arg0 != 0) {
        func_020a842c(&data_021ec7a8);
    }
    func_020170a4(1);
    func_020bf230(&data_021ebfe9, 0, 0);
    func_020b4580(&data_021ebfe8, 0);
    func_020a14b8(sp4);
    func_020a6cf8(spC, &data_021ec67c);
    func_02001970(sp0, 0x5000);
    func_020a1694(sp4, spC, sp0);
    func_020b458c(&data_021ebfe8, 1);
    func_020a1998(func_020a1988(0), arg0, arg1);
    func_020a17c8(sp4);
}
