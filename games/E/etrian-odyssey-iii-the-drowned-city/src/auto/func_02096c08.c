/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02096c08(u32 arg0, s32 arg1) {
    if (arg1 == 0) {
        if (arg0 >= 0x28U) {
            return -1;
        }
        if (((s32) arg0 >= 0x24) && ((s32) arg0 <= 0x28)) {
            return ((arg0 - 0x24) * 2) + 0x6C;
        }
        return (arg0 * 2) + 0x48;
    }
    return arg0 + 0x3D;
}
