/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007130();                            /* extern */
extern M2C_UNK data_02076c34;

void func_02007100(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_02076c34, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_02076c34, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_02076c34, s32 *, 4));
    }
    func_02007130();
}
