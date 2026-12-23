/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215fd20;

u8 func_020de76c(void) {
    if (M2C_FIELD(&data_0215fd20, void **, 0xC) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_0215fd20, void **, 0xC), u8 *, 9);
    }
    return 0U;
}
