/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
M2C_UNK func_020b1aa8();                            /* extern */

void func_020bbcf4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    func_020b1aa8();
}
