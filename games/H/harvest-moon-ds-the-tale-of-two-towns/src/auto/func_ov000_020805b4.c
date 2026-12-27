/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_020805b4(u32 arg0) {
    if (arg0 <= 0x39U) {
        return arg0 - 0x30;
    }
    if (arg0 <= 0x46U) {
        return arg0 - 0x37;
    }
    return arg0 - 0x57;
}
