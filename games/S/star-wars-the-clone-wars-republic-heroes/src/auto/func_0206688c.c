/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206688c(void *arg0, void *arg1) {
    s32 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 **, 8);
    if (temp_r2 != NULL) {
        return *temp_r2 - M2C_FIELD(arg0, s32 *, 0);
    }
    return M2C_FIELD(arg1, s32 *, 0) + (*M2C_FIELD(arg1, s32 **, 8) - M2C_FIELD(arg0, s32 *, 0));
}
