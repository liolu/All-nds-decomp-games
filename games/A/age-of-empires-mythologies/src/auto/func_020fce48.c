/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021239dc();                       /* extern */
extern M2C_UNK data_02151944;

void func_020fce48(M2C_UNK **arg0, s32 *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        *arg0 = &data_02151944;
        *arg1 = 0;
        return;
    }
    if (*arg1 == -1) {
        *arg1 = func_021239dc(temp_r2) + 1;
    }
}
