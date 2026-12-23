/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c8658(void **arg0) {
    if (M2C_FIELD(*arg0, s32(**)(void **, s32), 0xC)(arg0, 1) == 0) {
        return 1;
    }
    return 0;
}
