/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_022a43e4();                        /* extern */
s32 func_ov003_022a4418();                   /* extern */

s32 func_ov003_022a3d60(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = func_ov003_022a43e4();
    if (func_ov003_022a4418(arg0) == 2) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 4)    = arg1;
    M2C_FIELD(temp_r4, s32 *, 8)    = arg2;
    M2C_FIELD(temp_r4, s8 *, 0x1D)  = 1;
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    return 1;
}
