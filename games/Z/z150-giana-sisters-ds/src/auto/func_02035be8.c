/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004c08();                             /* extern */
M2C_UNK func_02004c24();                    /* extern */
s32 func_02035eb0();                        /* extern */

s32 func_02035be8(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02035eb0(arg0, func_02004c08(arg1) + 1);
    func_02004c24(temp_r0, arg1);
    return temp_r0;
}
