/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015910();                             /* extern */
extern s32 data_020bbefc;

s32 func_0202427c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == func_02015910(data_020bbefc)) {
        return 1;
    }
    return 0;
}
