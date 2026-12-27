/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02260e50();           /* extern */
M2C_UNK func_ov003_02265780();                   /* extern */
s32 func_ov003_022657d0();                       /* extern */
s32 *func_ov003_022657d8();                 /* extern */

void func_ov003_022617ac(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    var_r4 = 0;
    if (func_ov003_022657d0() > 0) {
        do {
            func_ov003_02260e50(arg0, *func_ov003_022657d8(M2C_FIELD(arg0, s32 *, 8), var_r4));
            var_r4 += 1;
        } while (var_r4 < func_ov003_022657d0(M2C_FIELD(arg0, s32 *, 8)));
    }
    func_ov003_02265780(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
