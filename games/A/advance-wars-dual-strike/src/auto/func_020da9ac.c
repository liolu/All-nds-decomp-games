/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c6934();                                /* extern */

s32 func_020da9ac(void) {
    s32 temp_r0;

    temp_r0 = func_020c6934();
    if ((temp_r0 == 0xFF) || (temp_r0 == 0)) {
        return 0;
    }
    return 1;
}
