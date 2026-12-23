/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_02065d6c();                           /* extern */

u8 func_02065d4c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
        M2C_FIELD(arg0, u8 *, 0x48) = func_02065d6c(arg0 + 0x20);
    }
    return M2C_FIELD(arg0, u8 *, 0x48);
}
