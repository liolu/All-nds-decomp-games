/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02082b88();         /* extern */

void func_0208341c(s32 *arg0, s32 *arg1, void *arg2) {
    void *temp_r0;
    void *temp_r2;
    void *temp_r3;

    if (M2C_FIELD(arg2, s32 *, 0) != 0) {
        temp_r0                        = arg2 + 4;
        temp_r3                        = M2C_FIELD(temp_r0, void **, 4);
        temp_r2                        = M2C_FIELD(arg2, void **, 4);
        M2C_FIELD(temp_r0, void **, 4) = temp_r0;
        M2C_FIELD(arg2, void **, 4)    = temp_r0;
        func_02082b88(*arg1, temp_r3, temp_r2);
        *arg0 += M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg2, s32 *, 0) = 0;
    }
}
