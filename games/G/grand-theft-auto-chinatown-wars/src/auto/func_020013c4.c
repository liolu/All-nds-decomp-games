/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013d4();                                /* extern */

s32 func_020013c4(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    return func_020013d4();
}
