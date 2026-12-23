/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0205a0f4();                 /* extern */
s32 func_0205a200();         /* extern */

s32 func_0205a194(s32 arg0, s32 arg1, s32 arg2) {
    u16 sp4;
    u16 temp_r0;

    if (func_0205a0f4(arg0, arg1, &sp4) != 0) {
        temp_r0 = sp4;
        if (temp_r0 != 0) {
            return func_0205a200(arg0, arg1, arg2, 0, (s32) temp_r0);
        }
    }
    return 0;
}
