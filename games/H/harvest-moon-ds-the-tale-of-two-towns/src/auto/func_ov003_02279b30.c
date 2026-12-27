/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022657d0();                       /* extern */
s32 *func_ov003_022657d8();                 /* extern */
M2C_UNK func_ov003_022797e8();                   /* extern */

void func_ov003_02279b30(void *arg0) {
    s32 var_r4;

    var_r4 = func_ov003_022657d0(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_ov003_022797e8(*func_ov003_022657d8(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
