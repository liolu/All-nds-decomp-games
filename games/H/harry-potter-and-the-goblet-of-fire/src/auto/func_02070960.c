/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce240;

s32 func_02070960(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x30) == 1) {
        return M2C_FIELD(&data_020ce240, s32 *, 0x34);
    }
    return *((M2C_UNK *) ((s8 *) &data_020ce240 + (M2C_FIELD(arg0, s32 *, 0x20) * 4)));
}
