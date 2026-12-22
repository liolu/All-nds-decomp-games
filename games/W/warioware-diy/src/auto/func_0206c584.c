#include "m2c.h"

M2C_UNK func_0204f7b8();                            /* extern */
M2C_UNK func_0205122c();                      /* extern */

void func_0206c584(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_0205122c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_0205122c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_0205122c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_0204f7b8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_0204f7b8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        func_0204f7b8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_0204f7b8();
    }
    func_0205122c(arg0);
}
