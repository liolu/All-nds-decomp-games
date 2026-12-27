#include "m2c.h"

s32 func_020a4448();                          /* extern */
s32 func_020a44c8();                          /* extern */
s32 func_020a45a8();                          /* extern */
M2C_UNK func_020bb1d0();                 /* extern */
M2C_UNK func_020bb1d8();                /* extern */
M2C_UNK func_020bb1e0();                /* extern */
M2C_UNK func_020bb1e8();                /* extern */
M2C_UNK func_020bb1f0();                 /* extern */
M2C_UNK func_020bb1f8();                /* extern */
M2C_UNK func_020bb200();                /* extern */

void func_020bb080(M2C_UNK arg0, void *arg1) {
    func_020bb1d0(arg0, M2C_FIELD(arg1, u8 *, 0));
    func_020bb1d8(arg0, func_020a4448(arg1));
    func_020bb1e0(arg0, func_020a44c8(arg1));
    func_020bb1e8(arg0, func_020a45a8(arg1));
    func_020bb1f0(arg0, M2C_FIELD(arg1, u8 *, 0xF));
    func_020bb1f8(arg0, M2C_FIELD(arg1, s32 *, 0x10));
    func_020bb200(arg0, M2C_FIELD(arg1, s32 *, 0x14));
}
