/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff867c();                                /* extern */
s32 func_01ff9038();                     /* extern */

s32 func_02019e38(void *arg0) {
    if (func_01ff9038(arg0, 2) != 0) {
        return func_01ff867c() - M2C_FIELD(arg0, s32 *, 0x424);
    }
    return 0;
}
