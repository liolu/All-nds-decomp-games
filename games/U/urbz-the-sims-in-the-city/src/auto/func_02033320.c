/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206ab28();                /* extern */

s32 func_02033320(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0) = 0x43;
    if (func_0206ab28(arg0, 0x2800) != 0) {
        M2C_FIELD(arg1, s8 *, 1) = 0xB;
    }
    return 1;
}
