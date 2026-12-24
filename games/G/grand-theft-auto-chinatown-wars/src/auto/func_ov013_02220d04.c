/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6c64();           /* extern */
M2C_UNK func_020a79d0(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov013_02220d5c();           /* extern */
extern M2C_UNK data_021ebfe7;

void func_ov013_02220d04(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_ov013_02220d5c(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    func_02016c80(arg0 + 0x34);
    if (M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
        func_02001ff8(sp8, arg0 + 0x4C);
        func_020a79d0(sp0, &data_021ebfe7, sp8);
        func_020a6c64(arg0 + 0x2C, sp0);
        func_020a6bcc(sp0);
    }
}
