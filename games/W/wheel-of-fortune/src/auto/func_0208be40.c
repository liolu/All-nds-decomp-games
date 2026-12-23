/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02042610();              /* extern */
extern M2C_UNK data_020d4740;

void func_0208be40(s32 *arg0, void *arg1, s32 arg2) {
    s32 var_r0;

    if ((arg2 >= 0) && ((u32) arg2 < (u32) M2C_FIELD(arg1, u32 *, 8))) {
        var_r0 = *func_02042610(arg1 + 8, &data_020d4740);
    } else {
        var_r0 = 0;
    }
    *arg0 = var_r0;
}
