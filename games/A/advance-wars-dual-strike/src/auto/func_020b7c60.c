/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b9904();                                /* extern */
s32 func_020b9a24();                                /* extern */
s32 func_020b9dd4();                                /* extern */

s32 func_020b7c60(void) {
    s32 temp_r4;

    if (func_020b9904() == 0) {
        return 0;
    }
    temp_r4 = func_020b9dd4();
    if (temp_r4 > func_020b9a24()) {
        return 1;
    }
    return 0;
}
