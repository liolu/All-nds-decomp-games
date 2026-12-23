/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206fec0(void *arg0, void **arg1) {
    return M2C_FIELD(*arg1, s32(**)(void **, s32), 0x14)(arg1, M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(arg0, u16 *, 0x10);
}
