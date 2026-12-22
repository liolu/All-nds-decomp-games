#include "m2c.h"

M2C_UNK func_0204f7b8();                            /* extern */
M2C_UNK func_0205122c();                      /* extern */

void func_02066350(s32 arg0, void *arg1) {
    func_0205122c(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    func_0205122c(M2C_FIELD(arg1, void **, 0x2C));
    M2C_FIELD(arg1, void **, 0x2C) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x3C) != 0) {
        func_0204f7b8();
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    }
    func_0205122c(arg1);
}
