/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028aac();                          /* extern */

s32 func_02028b08(s32 arg0, void *arg1) {
    if (arg0 == M2C_FIELD(arg1, s32 *, 0x34)) {
        return func_02028aac(arg1);
    }
    return 0;
}
