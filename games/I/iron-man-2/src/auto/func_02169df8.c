/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02169e24();                                /* extern */
extern M2C_UNK data_021a3640;

s32 func_02169df8(void) {
    if (M2C_FIELD(&data_021a3640, s32 *, 4) == -1) {
        M2C_FIELD(&data_021a3640, s32 *, 4) = 0x80000001;
        M2C_FIELD(&data_021a3640, s32 *, 4) = (s32) (func_02169e24() | M2C_FIELD(&data_021a3640, s32 *, 4));
    }
    return M2C_FIELD(&data_021a3640, s32 *, 4);
}
