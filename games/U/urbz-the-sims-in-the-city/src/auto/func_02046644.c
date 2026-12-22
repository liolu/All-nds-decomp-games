/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02038114();                          /* extern */
s32 func_02046734();                                /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141b64;

s32 func_02046644(void) {
    s32 temp_r4;

    temp_r4 = func_02046734();
    return temp_r4 + func_02038114((M2C_UNK *) ((s8 *) &data_02141b64 + (M2C_FIELD(&data_02141120, u8 *, 0x110) * 4)));
}
