/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02065b00();                                /* extern */
s32 func_02065b1c();                         /* extern */

s32 func_02066378(M2C_UNK arg0) {
    if (func_02065b00() != 0) {
        return 0x55;
    }
    if (func_02065b1c(arg0) != 0) {
        return 0x55;
    }
    return 0x64;
}
