/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02101d30;

u16 func_020181dc(void) {
    return M2C_FIELD(M2C_FIELD(&data_02101d30, void **, 0xC), u16 *, 0xC);
}
