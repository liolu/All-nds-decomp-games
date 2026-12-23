/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d944();               /* extern */
s16 *func_0204d95c();                            /* extern */
s16 *func_0204d960();                            /* extern */

s32 func_02046594(s32 arg0) {
    s16 *temp_r6;

    temp_r6 = func_0204d95c(arg0 + 0x11C);
    func_0204d944(arg0 + 0x124, *temp_r6, *func_0204d960(arg0 + 0x11C));
    return 1;
}
