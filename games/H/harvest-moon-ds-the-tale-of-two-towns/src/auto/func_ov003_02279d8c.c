/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02003728();                       /* extern */
extern M2C_UNK data_ov003_022a9a38;

void func_ov003_02279d8c(M2C_UNK **arg0, s32 *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        *arg0 = &data_ov003_022a9a38;
        *arg1 = 0;
        return;
    }
    if (*arg1 != -1) {
        return;
    }
    *arg1 = func_02003728(temp_r2) + 1;
}
