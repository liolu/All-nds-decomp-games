/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211ad98();                /* extern */
void *func_0211aeb8();                              /* extern */
s32 func_0211aec8(); /* extern */
M2C_UNK func_0211b01c();            /* extern */

s32 func_0211bec8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0211ad98(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0211b01c(3, arg0);
    temp_r0_2 = func_0211aeb8();
    var_r0 =
        func_0211aec8(3, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
