/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0228b324();                       /* extern */
s32 func_ov003_0228c0dc();                   /* extern */

s32 func_ov003_0228ca94(void) {
    if (func_ov003_0228b324(func_ov003_0228c0dc(1) + 0xA) == 1) {
        return 0x12;
    }
    return 0x11;
}
