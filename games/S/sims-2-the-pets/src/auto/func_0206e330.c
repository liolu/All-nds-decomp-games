/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202e450();                                /* extern */
s32 func_020b4ad0();               /* extern */

s32 func_0206e330(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202e450();
    if (temp_r0 < 0) {
        return -1;
    }
    if (func_020b4ad0(arg1 + temp_r0, arg0 + 0x20, 0xEC) != 0) {
        return temp_r0 + 0xEC;
    }
    return -1;
}
