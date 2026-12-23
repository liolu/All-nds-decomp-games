/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_021388c0;

s32 func_0201cf68(s32 arg0) {
    return M2C_FIELD(&data_021388c0, s32 *, 8) + (0x30 * arg0);
}
