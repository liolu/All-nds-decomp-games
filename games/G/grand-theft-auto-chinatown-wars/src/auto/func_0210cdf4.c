/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2a9c;

u8 func_0210cdf4(void) {
    if (M2C_FIELD(&data_021f2a9c, void **, 0xC) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_021f2a9c, void **, 0xC), u8 *, 9);
    }
    return 0U;
}
