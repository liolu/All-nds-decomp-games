/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02086a64();                       /* extern */
extern M2C_UNK data_02105278;

s32 func_020939d8(s32 arg0) {
    if (func_02086a64(&data_02105278) == -1) {
        return 0;
    }
    return M2C_FIELD((arg0 + ((1 - func_02086a64(&data_02105278)) * 4)), s32 *, 0x50);
}
