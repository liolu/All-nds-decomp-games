/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02109bbc();      /* extern */
s32 func_02109c40();                                /* extern */
s32 func_0210a418(); /* extern */
M2C_UNK func_02111944();                    /* extern */

s32 func_0210ac64(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02109c40();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0210a418(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02109bbc(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02111944(temp_r0, temp_r0_2);
    return temp_r0;
}
