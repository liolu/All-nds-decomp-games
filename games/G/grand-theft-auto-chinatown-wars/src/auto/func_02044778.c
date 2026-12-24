/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044778(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x80) != 0) {
        return 1;
    }
    return 0;
}
