/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 *func_02057cec();                               /* extern */
s32 func_02058914();                    /* extern */

s32 func_02058ce0(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_02057cec();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_02058914(*temp_r0, arg1) != 0) {
        return 1;
    }
    return 0;
}
