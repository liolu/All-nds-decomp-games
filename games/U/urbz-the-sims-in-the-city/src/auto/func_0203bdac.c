/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020174a8();          /* extern */

void func_0203bdac(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r0 < 1) {
        var_r0 = 1;
    }
    func_020174a8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (u16) var_r0);
}
