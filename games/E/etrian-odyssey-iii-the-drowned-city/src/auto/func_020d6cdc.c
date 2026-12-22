/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020ed4ac;
extern M2C_UNK data_02136bdc;

void func_020d6cdc(void) {
    if (M2C_FIELD(&data_02136bdc, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(&data_02136bdc, s32 *, 4) = func_0202e130(&data_020ed4ac);
}
