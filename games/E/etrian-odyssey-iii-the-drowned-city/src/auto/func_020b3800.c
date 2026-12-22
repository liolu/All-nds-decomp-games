/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020ec4b4;
extern M2C_UNK data_02135e48;

void func_020b3800(void) {
    if (M2C_FIELD(&data_02135e48, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_02135e48, s32 *, 8) = func_0202e130(&data_020ec4b4);
}
