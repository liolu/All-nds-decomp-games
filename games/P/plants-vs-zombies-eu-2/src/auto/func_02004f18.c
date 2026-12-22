/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02004ecc();                                /* extern */

s32 func_02004f18(void) {
    if (func_02004ecc() & 0x10000000) {
        return 1;
    }
    return 0;
}
