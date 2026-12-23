/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020685dc();                             /* extern */

s32 func_0203eb80(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        if (func_020685dc(M2C_FIELD(arg0, s32 *, 0x18)) == 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
