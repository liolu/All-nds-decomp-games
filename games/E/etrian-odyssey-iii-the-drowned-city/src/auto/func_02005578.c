/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020055a8();                            /* extern */
extern M2C_UNK data_020eda18;

void func_02005578(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_020eda18, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_020eda18, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_020eda18, s32 *, 4));
    }
    func_020055a8();
}
