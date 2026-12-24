/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b8cf0();                             /* extern */
s32 *func_020b9034();                               /* extern */
s32 func_020bbc64();                                /* extern */

s32 func_020b8e00(void) {
    s32 *temp_r0;

    temp_r0 = func_020b9034();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_020b8cf0(*temp_r0) == 0) {
        return 0;
    }
    return func_020bbc64();
}
