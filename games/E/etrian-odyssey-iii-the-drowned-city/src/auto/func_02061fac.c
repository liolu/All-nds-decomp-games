/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_0211878c;

s32 func_02061fac(void) {
    if (M2C_FIELD(&data_0211878c, s32 *, 8) != 0) {
        func_0202b6e4();
        M2C_FIELD(&data_0211878c, s32 *, 8) = 0;
    }
    if (M2C_FIELD(&data_0211878c, s32 *, 4) != 0) {
        func_0202b6e4();
        M2C_FIELD(&data_0211878c, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_0211878c, s32 *, 0) != 0) {
        func_0202b6e4();
        M2C_FIELD(&data_0211878c, s32 *, 0) = 0;
    }
    return 1;
}
