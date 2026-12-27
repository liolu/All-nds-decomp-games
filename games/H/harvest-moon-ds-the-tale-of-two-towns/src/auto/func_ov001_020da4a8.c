/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020da6c0();                          /* extern */

s32 func_ov001_020da4a8(void) {
    if (func_ov001_020da6c0() >= 7) {
        return 0x20;
    }
    return ((func_ov001_020da6c0() - 1) * 4) + 0xA;
}
