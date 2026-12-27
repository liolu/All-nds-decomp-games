/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02027bf4();                                /* extern */

s32 func_02027c40(void) {
    if (func_02027bf4() & 0x10000000) {
        return 1;
    }
    return 0;
}
