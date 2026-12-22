/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020753a8(s32 arg0, u32 arg1) {
    if (arg1 >= 0x10U) {
        return 0;
    }
    return arg0 + 4 + (arg1 * 8);
}
