#include "m2c.h"

s32 func_020319c4();                       /* extern */
extern M2C_UNK data_ov008_021fa078;

void func_ov008_021ec430(M2C_UNK **arg0, s32 *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        *arg0 = &data_ov008_021fa078;
        *arg1 = 0;
        return;
    }
    if (*arg1 != -1) {
        return;
    }
    *arg1 = func_020319c4(temp_r2) + 1;
}
