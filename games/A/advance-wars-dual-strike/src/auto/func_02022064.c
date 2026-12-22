/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020228cc();                 /* extern */
M2C_UNK func_02023f44();                      /* extern */

void func_02022064(void *arg0) {
    s32 *temp_r0;
    s32 var_r0;
    s32 var_r1;

    if (func_020228cc(M2C_FIELD(arg0, s32 **, 0x50), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 **, 0x50);
    var_r1  = 1;
    if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    func_02023f44(arg0);
}
