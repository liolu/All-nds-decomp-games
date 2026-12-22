/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020deec4();                            /* extern */

void *func_02045de4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        func_020deec4();
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        func_020deec4();
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    return arg0;
}
