/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bb8c();                            /* extern */
extern M2C_UNK data_02064d00;

void func_0201bb70(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_02064d00, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_02064d00, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_02064d00, s32 *, 4));
    }
    func_0201bb8c();
}
