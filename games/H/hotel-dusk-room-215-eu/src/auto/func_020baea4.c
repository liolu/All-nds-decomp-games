/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020bad94();                             /* extern */
s32 *func_020bb0d8();                               /* extern */
s32 func_020bdd08();                                /* extern */

s32 func_020baea4(void) {
    s32 *temp_r0;

    temp_r0 = func_020bb0d8();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_020bad94(*temp_r0) == 0) {
        return 0;
    }
    return func_020bdd08();
}
