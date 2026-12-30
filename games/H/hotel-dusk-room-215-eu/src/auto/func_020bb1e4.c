/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020bb13c();                                /* extern */

s32 func_020bb1e4(void) {
    s32 temp_r0;

    temp_r0 = func_020bb13c();
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
