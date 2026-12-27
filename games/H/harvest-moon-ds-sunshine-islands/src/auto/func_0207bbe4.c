#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059658();                          /* extern */
M2C_UNK func_02079534();                            /* extern */
M2C_UNK func_02079928();                         /* extern */
M2C_UNK func_0207ac30();                     /* extern */
M2C_UNK func_0207b61c();    /* extern */

s32 func_0207bbe4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02079534();
    }
    if (func_02059658(arg0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_0207b61c(M2C_FIELD(arg0, s32 *, 0x14), arg0, 1, M2C_FIELD(arg0, u8 *, 0x1C));
    }
    func_0207ac30(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0x1C));
    func_02079928(M2C_FIELD(arg0, s32 *, 0x10));
    func_02035e8c(0x6A, 2);
    return 1;
}
