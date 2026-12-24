/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_0206fda8(void *arg0, u32 arg1) {
    if (arg1 < 0x60U) {
        return M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x170);
    }
    return M2C_FIELD(arg0, u16 *, 0x170);
}
