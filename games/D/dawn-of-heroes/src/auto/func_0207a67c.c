/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054fb0();                       /* extern */
extern M2C_UNK data_020a5bfc;

void func_0207a67c(M2C_UNK **arg0, s32 *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        *arg0 = &data_020a5bfc;
        *arg1 = 0;
        return;
    }
    if (*arg1 == -1) {
        *arg1 = func_02054fb0(temp_r2) + 1;
    }
}
