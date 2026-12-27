#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059658();                          /* extern */
M2C_UNK func_02079534();                            /* extern */
M2C_UNK func_02079928();                         /* extern */
s32 func_0207abb8();                         /* extern */
M2C_UNK func_0207b61c();    /* extern */

s32 func_0207b6cc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x19) == 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_02079534();
    }
    if (func_02059658(arg0) == 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        func_0207b61c(M2C_FIELD(arg0, s32 *, 0x10), arg0, 4, M2C_FIELD(arg0, u8 *, 0x18));
    }
    if (func_0207abb8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, u8 *, 0x18)) != 0) {
        func_02079928(M2C_FIELD(arg0, s32 *, 0x14));
        func_02035e8c(0x6D, 2);
    }
    return 1;
}
