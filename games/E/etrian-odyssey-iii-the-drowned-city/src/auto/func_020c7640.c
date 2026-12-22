/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020ec9c0;
extern M2C_UNK data_02136664;

s32 func_020c7640(void) {
    if (M2C_FIELD(&data_02136664, s32 *, 8) != 0) {
        return 0;
    }
    M2C_FIELD(&data_02136664, s32 *, 8) = func_0202e130(&data_020ec9c0);
    return 1;
}
