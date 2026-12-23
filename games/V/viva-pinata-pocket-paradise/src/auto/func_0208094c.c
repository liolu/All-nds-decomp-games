/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080fd4();                        /* extern */

s32 func_0208094c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = func_02080fd4(arg1, 0);
    if (temp_r4 > func_02080fd4(arg2, 0)) {
        return 1;
    }
    return 0;
}
