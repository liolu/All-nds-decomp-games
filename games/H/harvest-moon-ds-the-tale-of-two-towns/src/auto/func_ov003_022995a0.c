/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0225f650();         /* extern */
s32 func_ov003_02260588();              /* extern */
s32 func_ov003_02294bc0();                          /* extern */
void *func_ov003_022a2ad8();                        /* extern */

s32 func_ov003_022995a0(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg2;
    if ((func_ov003_022a2ad8() == NULL) || (func_ov003_02294bc0() != 0)) {
        return var_r4;
    }
    temp_r0 = func_ov003_02260588(M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x5E0), arg0);
    if (temp_r0 != 0) {
        var_r4 = func_ov003_0225f650(temp_r0, arg1, var_r4);
    }
    return var_r4;
}
