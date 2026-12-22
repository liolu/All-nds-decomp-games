/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_021187e8;

s32 func_0206ea58(void) {
    if (M2C_FIELD(&data_021187e8, s32 *, 0x10) != 0) {
        func_0202b6e4();
        M2C_FIELD(&data_021187e8, s32 *, 0x10) = 0;
    }
    return 1;
}
