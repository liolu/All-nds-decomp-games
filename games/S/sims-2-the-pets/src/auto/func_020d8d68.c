/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9b54();                                /* extern */

void func_020d8d68(void *arg0) {
    if (func_020d9b54() != 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = -1;
    }
}
