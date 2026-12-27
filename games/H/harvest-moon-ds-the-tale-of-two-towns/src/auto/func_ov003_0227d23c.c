/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020278e4();                    /* extern */
s32 func_0202798c();                             /* extern */
extern M2C_UNK data_0205ff64;
extern M2C_UNK data_ov003_022a9aa4;

s32 func_ov003_0227d23c(void) {
    s32 temp_r5;
    s32 temp_r6;

    if ((u32) M2C_FIELD(&data_ov003_022a9aa4, u32 *, 4) >= 0x20U) {
        return -1;
    }
    temp_r6 = M2C_FIELD(&data_0205ff64, s32 *, 4);
    temp_r5 = func_0202798c(temp_r6);
    func_020278e4(temp_r6, M2C_FIELD(&data_ov003_022a9aa4, u32 *, 4));
    return temp_r5;
}
