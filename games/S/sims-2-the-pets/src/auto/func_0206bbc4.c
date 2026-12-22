/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202e480();                                /* extern */

s32 func_0206bbc4(void) {
    s32 temp_r0;

    temp_r0 = func_0202e480();
    if (temp_r0 < 0) {
        return -1;
    }
    return temp_r0 + 0xB0;
}
