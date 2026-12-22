/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_02136664;

s32 func_020c74d4(void) {
    if (M2C_FIELD(&data_02136664, s32 *, 0x1C) == 0) {
        return 0;
    }
    func_0202b6e4();
    M2C_FIELD(&data_02136664, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_02136664, s32 *, 0x18) = 0;
    return 1;
}
