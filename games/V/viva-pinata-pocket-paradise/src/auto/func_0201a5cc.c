/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a5f0();                     /* extern */
s32 func_02021338();                             /* extern */

s32 func_0201a5cc(void *arg0, s32 arg1) {
    if (func_02021338(M2C_FIELD(arg0, s32 *, 0x130)) != 0) {
        return 0;
    }
    return func_0201a5f0(arg0, arg1);
}
