#include "m2c.h"

s32 func_0203e90c();                                /* extern */
s32 func_0203e93c();                                /* extern */
s32 func_0203eaac();                                /* extern */

s32 func_0203e96c(void) {
    s32 temp_r4;

    if ((*(s32 *) 0x04000000 & 0x300010) == 0x200010) {
        return func_0203eaac();
    }
    temp_r4 = func_0203e90c();
    return temp_r4 - func_0203e93c();
}
