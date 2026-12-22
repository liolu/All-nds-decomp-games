/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02068a14(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) >= (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 4) << 0xC)) {
        return 1;
    }
    return 0;
}
