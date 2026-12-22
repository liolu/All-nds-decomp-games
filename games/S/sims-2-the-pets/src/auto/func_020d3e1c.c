/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d9b30();                            /* extern */
M2C_UNK func_020deec4();                            /* extern */

void func_020d3e1c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_020d9b30();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_020deec4();
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
}
