/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202d414();                                /* extern */
extern M2C_UNK data_020ff394;

s32 func_0202c848(s32 arg0) {
    if (func_0202d414() == 0) {
        return 0;
    }
    if (M2C_FIELD((M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x1C) + arg0), u8 *, 8) == 1) {
        return 1;
    }
    return 0;
}
