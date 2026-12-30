/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b8fdc();                             /* extern */
s32 *func_020b9320();                               /* extern */
s32 func_020bbf50();                                /* extern */

s32 func_020b90ec(void) {
    s32 *temp_r0;

    temp_r0 = func_020b9320();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_020b8fdc(*temp_r0) == 0) {
        return 0;
    }
    return func_020bbf50();
}
