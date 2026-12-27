/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02294bc0();                          /* extern */
s32 func_ov003_022983bc();                   /* extern */
s32 func_ov003_022986ac();                   /* extern */
s32 func_ov003_022a3780();                          /* extern */
s32 func_ov003_022a3e90();                       /* extern */
s32 func_ov003_022a43fc();                   /* extern */
s32 func_ov003_022a4c24();                   /* extern */

s32 func_ov003_022a3998(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    if ((func_ov003_02294bc0() != 0) || ((arg1 == 1) && (func_ov003_022983bc(arg0) == 0))) {
        return 0;
    }
    if (func_ov003_022986ac(arg0) == 0) {
        return 0;
    }
    if (func_ov003_022a43fc(arg0) == 1) {
        return 0;
    }
    temp_r4 = func_ov003_022a4c24(arg0);
    if (temp_r4 < func_ov003_022a3e90(arg1)) {
        return 0;
    }
    if (func_ov003_022a3780() != 0) {
        return 1;
    }
    return 0;
}
