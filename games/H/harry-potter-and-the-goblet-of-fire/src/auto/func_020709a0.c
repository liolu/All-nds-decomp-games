/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce04c;

s32 func_020709a0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x30) == 1) {
        return M2C_FIELD(&data_020ce04c, s32 *, 0x34);
    }
    return *((M2C_UNK *) ((s8 *) &data_020ce04c + (M2C_FIELD(arg0, s32 *, 0x20) * 4)));
}
