/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02017448();                         /* extern */
M2C_UNK func_02017abc();       /* extern */

s32 func_02017a0c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02017448(0);
    if (temp_r0 != -1) {
        func_02017abc(arg0, temp_r0, arg1);
    }
    return temp_r0;
}
