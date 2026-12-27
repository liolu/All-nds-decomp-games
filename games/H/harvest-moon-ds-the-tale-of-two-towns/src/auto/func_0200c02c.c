/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov001_0212fde0();                       /* extern */

s32 func_0200c02c(s32 arg0) {
    if (arg0 >= 0x100) {
        return 0;
    }
    return func_ov001_0212fde0(arg0 + 0xA00);
}
