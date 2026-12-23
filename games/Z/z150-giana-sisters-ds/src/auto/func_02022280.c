/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02066cd0;

s32 func_02022280(s32 arg0) {
    return M2C_FIELD(&data_02066cd0, s32 *, 8) + (0x30 * arg0);
}
