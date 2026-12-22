/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9c74();                        /* extern */
M2C_UNK func_01ffa084();                    /* extern */

void func_02050c98(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_01ff9c74(func_01ff9c74(0x40400000, arg0), arg0);
    func_01ffa084(temp_r4, func_01ff9c74(arg0, func_01ff9c74(func_01ff9c74(0x40000000, arg0), arg0)));
}
