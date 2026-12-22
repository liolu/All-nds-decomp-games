/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020ec9e0;
extern M2C_UNK data_02136664;

s32 func_020c76b4(void) {
    if (M2C_FIELD(&data_02136664, s32 *, 0xC) != 0) {
        return 0;
    }
    M2C_FIELD(&data_02136664, s32 *, 0xC) = func_0202e130(&data_020ec9e0);
    return 1;
}
