#include "m2c.h"

s32 func_020ab40c();                       /* extern */
extern M2C_UNK data_020c5b38;

void func_0206f394(M2C_UNK **arg0, s32 *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        *arg0 = &data_020c5b38;
        *arg1 = 0;
        return;
    }
    if (*arg1 != -1) {
        return;
    }
    *arg1 = func_020ab40c(temp_r2) + 1;
}
