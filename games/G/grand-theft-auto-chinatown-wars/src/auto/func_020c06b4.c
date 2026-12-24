/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_02016c9c();            /* extern */
M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020b230c();           /* extern */
M2C_UNK func_020b231c();   /* extern */
M2C_UNK func_020b4620();              /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221afc8;

void func_020c06b4(void *arg0, s32 arg1) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (arg1 == 0) {
        func_020ad8fc(&data_021ec67c, 0 - M2C_FIELD(arg0, s32 *, 0x30));
        func_020b4620(&data_021ebfe1, M2C_FIELD(arg0, s32 *, 0x30));
    }
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp18, sp8, sp4, sp0);
    func_020b230c(sp24, arg0);
    if (func_02016c9c(sp24, sp18) != 0) {
        func_02001ff8(spC, arg0 + 0x3C);
        func_020b231c(&data_ov000_0221afc8, spC, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
}
