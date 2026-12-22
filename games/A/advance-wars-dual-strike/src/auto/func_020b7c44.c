/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b9a24();                                /* extern */
s32 func_020b9dd4();                                /* extern */

s32 func_020b7c44(void) {
    s32 temp_r4;

    temp_r4 = func_020b9dd4();
    return temp_r4 - func_020b9a24();
}
