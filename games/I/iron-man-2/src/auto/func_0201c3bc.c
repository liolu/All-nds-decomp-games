/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015e40();                                /* extern */

s32 func_0201c3bc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE8) != 0) {
        return func_02015e40();
    }
    return 0;
}
