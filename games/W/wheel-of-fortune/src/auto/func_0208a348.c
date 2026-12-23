/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208a434();                      /* extern */
M2C_UNK func_0208a474();                      /* extern */
s32 func_0208a554();            /* extern */

void func_0208a348(void *arg0, M2C_UNK arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2C) << 0x1F;
    if (temp_r2 == 0) {
        if (func_0208a554(arg0, arg1, temp_r2) != 0) {
            func_0208a474(arg0);
            return;
        }
        func_0208a434(arg0);
    }
}
