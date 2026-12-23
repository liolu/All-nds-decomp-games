/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fb350();                   /* extern */
s32 func_020fc630();                                /* extern */

s32 func_020fb3b4(s32 arg0) {
    if (func_020fc630() != 0) {
        return func_020fb350(arg0, 1, 4);
    }
    return 0;
}
