#include "m2c.h"

s32 func_02068c34();                       /* extern */
extern M2C_UNK data_020ff888;

void func_0205d70c(M2C_UNK **arg0, s32 *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        *arg0 = &data_020ff888;
        *arg1 = 0;
        return;
    }
    if (*arg1 != -1) {
        return;
    }
    *arg1 = func_02068c34(temp_r2) + 1;
}
