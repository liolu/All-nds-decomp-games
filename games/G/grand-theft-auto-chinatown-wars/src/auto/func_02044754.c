/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044778();
s32 func_02044754(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x96) != 0) && (func_02044778((s32) arg0) != 0)) {
        return 0;
    }
    return 1;
}
