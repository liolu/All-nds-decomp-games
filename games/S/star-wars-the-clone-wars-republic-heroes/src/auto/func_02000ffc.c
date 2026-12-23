/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02000ffc(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0x100), s32 *, 4);
}
