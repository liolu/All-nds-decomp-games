/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02064c54(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x44);
    }
    return 0;
}
