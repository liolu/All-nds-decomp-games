/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_021187ac;

s32 func_0206c154(void) {
    if (M2C_FIELD(&data_021187ac, s32 *, 0x14) != 0) {
        func_0202b6e4();
        M2C_FIELD(&data_021187ac, s32 *, 0x14) = 0;
    }
    return 1;
}
