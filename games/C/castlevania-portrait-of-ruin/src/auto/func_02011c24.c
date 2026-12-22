/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02011c74(); /* extern */
s32 func_02011c84();                                /* extern */

s32 func_02011c24(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02011c84();
    if (temp_r0 == 0) {
        return 0;
    }
    func_02011c74(temp_r0, arg1, arg2, arg0);
    return 1;
}
