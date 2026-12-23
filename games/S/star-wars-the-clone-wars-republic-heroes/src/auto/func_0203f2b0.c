/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02039f54();                     /* extern */

s32 func_0203f2b0(void *arg0) {
    if ((func_02039f54(arg0, 1) != 0) || (M2C_FIELD(arg0, s32 *, 0xC) == 0)) {
        return 1;
    }
    return 0;
}
