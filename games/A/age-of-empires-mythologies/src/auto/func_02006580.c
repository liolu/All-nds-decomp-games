/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020035b0();                             /* extern */
s32 func_0200649c();                                /* extern */

s32 func_02006580(void *arg0) {
    if (func_0200649c() == 0) {
        return 0;
    }
    if ((func_020035b0(M2C_FIELD(arg0, s32 *, 0)) == 6) && (M2C_FIELD(arg0, s32 *, 4) == 2)) {
        return 1;
    }
    return 0;
}
