/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02047944(void *arg0) {
    if ((4 & M2C_FIELD(arg0, u8 *, 0x59)) == 4) {
        return 1;
    }
    return 0;
}
