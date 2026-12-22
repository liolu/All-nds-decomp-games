/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                            /* extern */
extern M2C_UNK data_02135e48;

void func_020b37d4(void) {
    if (M2C_FIELD(&data_02135e48, s32 *, 4) == 0) {
        return;
    }
    func_0202e430();
    M2C_FIELD(&data_02135e48, s32 *, 4) = 0;
    M2C_FIELD(&data_02135e48, s32 *, 0) = 0;
}
