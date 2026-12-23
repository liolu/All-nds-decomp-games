/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206c860();                             /* extern */

s32 func_02040850(void *arg0) {
    if ((u32) (func_0206c860(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)) - 0x81) <= 1U) {
        return 1;
    }
    return 0;
}
