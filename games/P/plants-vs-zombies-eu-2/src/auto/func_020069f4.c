/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02006a24();                            /* extern */
extern M2C_UNK data_020fe870;

void func_020069f4(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_020fe870, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_020fe870, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_020fe870, s32 *, 4));
    }
    func_02006a24();
}
