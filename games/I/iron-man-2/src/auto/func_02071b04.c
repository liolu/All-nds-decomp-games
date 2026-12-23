/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02071b04(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x80) >= 0) {
        return 1;
    }
    return 0;
}
