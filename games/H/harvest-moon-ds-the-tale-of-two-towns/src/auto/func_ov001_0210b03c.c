/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020e3124();                          /* extern */
s32 func_ov001_02101870();                          /* extern */
M2C_UNK func_ov001_021052d8();      /* extern */

s32 func_ov001_0210b03c(s32 arg0) {
    if (func_ov001_020e3124() < arg0) {
        if (func_ov001_02101870() == 0x10) {
            func_ov001_021052d8(0x36, 0x3C);
        }
        return 1;
    }
    return 0;
}
