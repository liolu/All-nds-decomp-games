/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020158f0();                          /* extern */
s32 func_02021338();                             /* extern */

s32 func_02011c9c(void *arg0) {
    if ((arg0 != NULL) && (func_02021338(M2C_FIELD(arg0, s32 *, 0x130)) == 0) && (func_020158f0(arg0) == 0)) {
        return 1;
    }
    return 0;
}
