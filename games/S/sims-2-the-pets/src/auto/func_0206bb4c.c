/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202e420();                                /* extern */
s32 func_020b4b74();               /* extern */

s32 func_0206bb4c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202e420();
    if (temp_r0 < 0) {
        return -1;
    }
    if (func_020b4b74(arg1 + temp_r0, arg0 + 0x20, 0xB0) != 0) {
        return temp_r0 + 0xB0;
    }
    return -1;
}
