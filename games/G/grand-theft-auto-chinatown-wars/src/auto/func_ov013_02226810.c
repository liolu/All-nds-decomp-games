/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6c64();              /* extern */
M2C_UNK func_020a79d0(); /* extern */
s32 func_ov013_0222271c();               /* extern */
extern M2C_UNK data_021ebfe7;

void func_ov013_02226810(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if ((s32) (M2C_FIELD(arg0, s32 *, 0x98) + 1) <= 5) {
        func_02001ff8(sp8);
        func_020a79d0(sp0, &data_021ebfe7, sp8);
        func_020a6c64(func_ov013_0222271c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x98)), sp0);
        func_020a6bcc(sp0);
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + 1);
    }
}
