/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201469c();                            /* extern */
extern M2C_UNK data_02136688;

void func_02014680(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_02136688, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_02136688, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_02136688, s32 *, 4));
    }
    func_0201469c();
}
