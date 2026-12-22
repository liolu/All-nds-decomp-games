/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b02f0();                                /* extern */

u16 func_020b0510(s32 arg0) {
    if (func_020b02f0() == 1) {
        return (u16) (arg0 + 0x39C);
    }
    return 0U;
}
