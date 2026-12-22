/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                        /* extern */
s32 func_020f52b0();                                /* extern */
s32 func_020f52d8();                                /* extern */
s32 func_020f5338();                                /* extern */

s32 func_020f535c(void) {
    s32 temp_r4;

    if (func_020f5338() == 0) {
        return 0;
    }
    temp_r4 = func_020f52d8();
    if (func_02003030(temp_r4 * 0x64, func_020f52b0()) <= 0x1E) {
        return 1;
    }
    return 0;
}
