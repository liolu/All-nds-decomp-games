/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205b1c0();                                /* extern */
s32 func_0205ccc8();                          /* extern */

s32 func_0205cd20(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *var_r4;

    temp_r0_2 = func_0205b1c0() & 2;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    var_r4 = M2C_FIELD(arg0, void **, 8);
    if (var_r4 == NULL) {
        return temp_r0_2;
    }
    do {
        temp_r0 = func_0205ccc8(var_r4);
        var_r4  = M2C_FIELD(var_r4, void **, 0x14);
    } while (var_r4 != NULL);
    return temp_r0;
}
