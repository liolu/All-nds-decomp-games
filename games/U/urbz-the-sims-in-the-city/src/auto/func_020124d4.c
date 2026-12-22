/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_021227ac;

s32 func_020124d4(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = data_021227ac + M2C_FIELD((data_021227ac + (arg0 * 2)), u16 *, 2);
    return temp_r2 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 2) + 8;
}
