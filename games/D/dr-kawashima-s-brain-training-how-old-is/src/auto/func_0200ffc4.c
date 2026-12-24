/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200eeb4();                /* extern */
void *func_0200efcc();                              /* extern */
s32 func_0200efdc(); /* extern */
M2C_UNK func_0200f130();            /* extern */

s32 func_0200ffc4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0200eeb4(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200f130(3, arg0);
    temp_r0_2 = func_0200efcc();
    var_r0 =
        func_0200efdc(3, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
