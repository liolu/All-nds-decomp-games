/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0217216c;

s32 func_ov160_022362ac(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 >= (s32) (M2C_FIELD(&data_0217216c, u16 *, 8) - 8)) &&
        (arg1 <= (s32) (M2C_FIELD(&data_0217216c, u16 *, 8) + 8)) &&
        (arg2 >= (s32) (M2C_FIELD(&data_0217216c, u16 *, 0xA) - 8)) &&
        (arg2 <= (s32) (M2C_FIELD(&data_0217216c, u16 *, 0xA) + 8))) {
        return 1;
    }
    return 0;
}
