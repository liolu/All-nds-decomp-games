/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020c1764;

s32 func_02007514(void) {
    return M2C_FIELD(M2C_FIELD(data_020c1764, void **, 0x14), s32 *, 0xB0);
}
