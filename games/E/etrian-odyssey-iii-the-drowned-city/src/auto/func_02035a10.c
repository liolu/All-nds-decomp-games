/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02031aa8();                                /* extern */
s32 func_02033984();                                /* extern */

s32 func_02035a10(void) {
    if (func_02033984() == 0) {
        return 0;
    }
    if (func_02031aa8() != 0) {
        return 1;
    }
    return 0;
}
