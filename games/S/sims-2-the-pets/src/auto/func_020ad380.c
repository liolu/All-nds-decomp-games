/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ad848();                            /* extern */

void func_020ad380(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 0x1000) {
        var_r1 = 0x1000;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r1;
    func_020ad848();
}
