/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov001_02137384(); /* extern */
M2C_UNK func_ov001_02145da4(); /* extern */

u8 func_ov001_02145d54(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    u8 sp4;

    sp4 = 0;
    if ((arg0 == 1) && (arg2 == 0)) {
        func_ov001_02137384(arg0, arg1, 1, 0, &sp4);
    } else {
        func_ov001_02145da4(arg0, arg3, 0, &sp4);
    }
    return sp4;
}
