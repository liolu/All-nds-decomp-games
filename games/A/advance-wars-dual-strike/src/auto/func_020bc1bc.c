/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bc1e4();                                /* extern */
s32 func_020f6694();                                /* extern */

s32 func_020bc1bc(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_020bc1e4();
    temp_r0 = func_020f6694();
    if (temp_r4 == 0) {
        return 0;
    }
    return (temp_r4 + 1) - temp_r0;
}
