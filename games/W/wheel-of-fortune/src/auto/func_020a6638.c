/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f2580;

s32 func_020a6638(void) {
    return M2C_FIELD(&data_020f2580, s32 *, 4);
}
