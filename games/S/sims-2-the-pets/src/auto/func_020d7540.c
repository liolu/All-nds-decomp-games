/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5028();                /* extern */
s32 func_020d7570();                /* extern */

s32 func_020d7540(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020d7570(arg0, arg2);
    if (temp_r0 != 0) {
        func_020d5028(temp_r0, arg1);
    }
    return temp_r0;
}
