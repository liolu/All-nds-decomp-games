/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020deec4();                            /* extern */

void *func_020df958(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_020deec4();
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    return arg0;
}
