/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020fb4();                            /* extern */

void *func_0202ba98(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02020fb4();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02020fb4();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    return arg0;
}
