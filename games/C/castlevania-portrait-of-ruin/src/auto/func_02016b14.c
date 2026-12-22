/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02016efc();                                /* extern */

s32 func_02016b14(void) {
    s32 temp_r0;

    temp_r0 = func_02016efc();
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 0x50;
}
