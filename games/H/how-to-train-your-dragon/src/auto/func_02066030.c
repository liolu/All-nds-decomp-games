/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205f524();                             /* extern */
s32 func_020607d0();                             /* extern */

s32 func_02066030(void *arg0) {
    if ((func_0205f524(M2C_FIELD(arg0, s32 *, 8)) != 0) && (func_020607d0(M2C_FIELD(arg0, s32 *, 8)) == 0)) {
        return 1;
    }
    return 0;
}
