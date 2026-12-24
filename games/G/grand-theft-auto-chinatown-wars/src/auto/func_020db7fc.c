/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db2cc();                             /* extern */
u32 func_020db320();                             /* extern */
s32 func_020db394();                                /* extern */

s32 func_020db7fc(s32 arg0) {
    if (func_020db394() == 0) {
        return 0;
    }
    if ((func_020db320(arg0) <= 1U) && (func_020db2cc(arg0) == 0)) {
        return 0;
    }
    return 1;
}
