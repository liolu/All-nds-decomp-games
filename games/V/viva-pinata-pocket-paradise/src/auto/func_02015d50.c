/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9038();                     /* extern */

s32 func_02015d50(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x130) == 0xC6) {
        return func_01ff9038(arg0, 0x31);
    }
    return 0;
}
