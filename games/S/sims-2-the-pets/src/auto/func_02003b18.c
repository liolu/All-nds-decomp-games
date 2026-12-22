/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02003ad0();                 /* extern */

void func_02003b18(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 4) & 8) {
        var_r1 = 0;
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    }
    func_02003ad0(arg0, var_r1);
}
