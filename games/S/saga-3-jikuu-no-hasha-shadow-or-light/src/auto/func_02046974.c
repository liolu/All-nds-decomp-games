/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d944();               /* extern */
s16 *func_0204d95c();                            /* extern */
s16 *func_0204d960();                            /* extern */

s32 func_02046974(s32 arg0) {
    s16 *temp_r4;

    temp_r4 = func_0204d95c(arg0 + 0xD8);
    func_0204d944(arg0 + 0xE0, *temp_r4, *func_0204d960(arg0 + 0xD8));
    return 1;
}
