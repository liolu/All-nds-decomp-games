/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020aeb6c();                            /* extern */
extern M2C_UNK data_020f32a0;

void func_020aeb50(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_020f32a0, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_020f32a0, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_020f32a0, s32 *, 4));
    }
    func_020aeb6c();
}
