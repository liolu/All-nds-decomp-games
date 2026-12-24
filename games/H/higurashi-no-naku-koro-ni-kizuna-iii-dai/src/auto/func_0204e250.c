#include "m2c.h"

M2C_UNK func_0200e80c();    /* extern */
M2C_UNK func_0204ee40();                            /* extern */
M2C_UNK func_02053628();                            /* extern */

void func_0204e250(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_0204ee40();
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02053628();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    func_0200e80c(arg0, 0, 0x58);
}
