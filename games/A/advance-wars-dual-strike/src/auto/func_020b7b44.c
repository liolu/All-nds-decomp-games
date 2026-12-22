/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b9a24();                                /* extern */
s32 func_020b9b58();                                /* extern */

s32 func_020b7b44(void) {
    s32 temp_r4;

    temp_r4 = func_020b9a24();
    if (temp_r4 < func_020b9b58()) {
        return 1;
    }
    return 0;
}
