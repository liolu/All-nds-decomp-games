/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02145300();                       /* extern */
extern M2C_UNK data_0216f3f4;

void func_0211faa4(M2C_UNK **arg0, s32 *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        *arg0 = &data_0216f3f4;
        *arg1 = 0;
        return;
    }
    if (*arg1 == -1) {
        *arg1 = func_02145300(temp_r2) + 1;
    }
}
