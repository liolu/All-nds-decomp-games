/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202c59c();                             /* extern */
s32 func_020b4ad0();               /* extern */

s32 func_02060da4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202c59c(arg0 + 4);
    if (temp_r0 < 0) {
        return temp_r0;
    }
    if (func_020b4ad0(arg1 + temp_r0, arg0 + 0x140, 0x10) != 0) {
        return temp_r0 + 0x10;
    }
    return -1;
}
