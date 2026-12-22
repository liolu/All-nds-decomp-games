/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02067c30();                         /* extern */
s32 func_02067f40();                    /* extern */

s32 func_02067d00(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02067f40(arg0, 0x41424E4B);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_02067c30(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
