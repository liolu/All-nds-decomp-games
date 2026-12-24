/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b9098();                                /* extern */

s32 func_020b9140(void) {
    s32 temp_r0;

    temp_r0 = func_020b9098();
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
