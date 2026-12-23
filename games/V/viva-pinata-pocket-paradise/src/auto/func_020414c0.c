/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02040444();                                /* extern */

s32 func_020414c0(s32 arg0) {
    if (arg0 != 0) {
        if (func_02040444() != -1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
