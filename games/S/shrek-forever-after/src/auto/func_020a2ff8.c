/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020a2ff0();                                /* extern */

u8 func_020a2ff8(void *arg0) {
    if (func_020a2ff0() != 0) {
        return 1U;
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0x4B);
}
