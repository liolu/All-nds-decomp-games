#include "m2c.h"

M2C_UNK func_0200e80c();        /* extern */
M2C_UNK func_0204e250();                            /* extern */
M2C_UNK func_02053e4c();                            /* extern */
M2C_UNK func_02054e14();                            /* extern */

void func_0204e054(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        func_02053e4c();
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_02054e14();
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        func_0204e250();
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    func_0200e80c(arg0, 0, 0x9DC);
}
