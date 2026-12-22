/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02059340();                                /* extern */
s32 func_0205ad48();                    /* extern */

s32 func_02058c70(void) {
    s32 temp_r0;

    temp_r0 = func_02059340();
    if ((temp_r0 != 0) && (func_0205ad48(temp_r0, 0xF) != 0)) {
        return 1;
    }
    return 0;
}
