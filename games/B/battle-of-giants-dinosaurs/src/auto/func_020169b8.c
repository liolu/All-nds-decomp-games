/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020169b8(void *arg0, void *arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0xEC) + (0xA8 * M2C_FIELD(arg1, u16 *, 0x24));
}
