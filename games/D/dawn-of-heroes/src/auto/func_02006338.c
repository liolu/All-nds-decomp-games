/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02006338(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x10);
    }
    return 0;
}
