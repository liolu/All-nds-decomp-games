/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02101d30;

s32 func_020181c8(void) {
    return M2C_FIELD(M2C_FIELD(&data_02101d30, void **, 0xC), s32 *, 8);
}
