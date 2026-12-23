/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020bcde4();                          /* extern */

s32 func_02027680(s32 arg0, void *arg1) {
    if ((arg0 == M2C_FIELD(arg1, s32 *, 0x34)) && (func_020bcde4(arg1) != 0)) {
        return 1;
    }
    return 0;
}
