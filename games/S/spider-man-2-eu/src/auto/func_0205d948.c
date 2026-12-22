/* compiler: 1.2/b56 */
#include "m2c.h"

s32 *func_0205d090();                               /* extern */
s32 func_0205d738();                    /* extern */

s32 func_0205d948(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_0205d090();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_0205d738(*temp_r0, arg1) != 0) {
        return 1;
    }
    return 0;
}
