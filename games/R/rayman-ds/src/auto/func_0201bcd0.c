/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205b1ec();                             /* extern */

s32 func_0201bcd0(s32 *arg0, s32 arg1, void **arg2) {
    void *temp_r1;

    temp_r1 = *arg2;
    if (temp_r1 == NULL) {
        *arg0 = 0;
    } else {
        *arg0 = func_0205b1ec(M2C_FIELD(temp_r1, s32 *, 4));
    }
    return 1;
}
