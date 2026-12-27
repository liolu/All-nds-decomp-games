#include "m2c.h"

s32 func_02003670();                       /* extern */
extern M2C_UNK data_02153bfc;

void func_021198b4(M2C_UNK **arg0, s32 *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        *arg0 = &data_02153bfc;
        *arg1 = 0;
        return;
    }
    if (*arg1 != -1) {
        return;
    }
    *arg1 = func_02003670(temp_r2) + 1;
}
