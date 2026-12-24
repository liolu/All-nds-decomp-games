#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_0205960c(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020b82a4();                            /* extern */
extern M2C_UNK func_020b7fbc;
extern M2C_UNK func_020b8234;

void func_020b7f6c(void) {
    if (func_0205960c(&func_020b7fbc, 0, 0, &func_020b8234, 0x2C, 0) != 0) {
        func_020b82a4();
        return;
    }
    func_02006c74();
}
