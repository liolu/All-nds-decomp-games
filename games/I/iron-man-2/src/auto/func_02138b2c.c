/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_02138b2c(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x128), u8 *, 0x21) == 0) {
        return 0U;
    }
    return M2C_FIELD(arg0, u8 *, 0x13C);
}
