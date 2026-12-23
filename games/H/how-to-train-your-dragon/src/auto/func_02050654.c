/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_02050654(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D) != 0) {
        return M2C_FIELD(arg0, u8 *, 0x2F);
    }
    return 0U;
}
