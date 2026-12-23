/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210f960();                            /* extern */
extern M2C_UNK data_02165358;

void func_0210f944(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_02165358, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_02165358, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_02165358, s32 *, 4));
    }
    func_0210f960();
}
