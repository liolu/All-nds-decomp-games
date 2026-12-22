/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206c2a0();                                /* extern */
extern M2C_UNK data_021187ac;

s32 func_0206c320(void) {
    s32 temp_r0;

    temp_r0 = func_0206c2a0();
    if (M2C_FIELD(&data_021187ac, s32 *, 8) != 0) {
        return (6 * temp_r0) + M2C_FIELD(&data_021187ac, s32 *, 8);
    }
    return 0;
}
