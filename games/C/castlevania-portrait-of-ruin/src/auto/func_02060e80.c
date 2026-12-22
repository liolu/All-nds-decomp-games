/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02060ed4();       /* extern */
s32 func_02061fc8();           /* extern */
s32 *func_02094104();                        /* extern */

s32 func_02060e80(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 *temp_r0;

    temp_r0 = func_02094104(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_02061fc8(*temp_r0, 1, arg2) == 0) {
        return 0;
    }
    return func_02060ed4(arg0, arg1, arg2);
}
