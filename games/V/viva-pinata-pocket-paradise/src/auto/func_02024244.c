/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02047730();                                /* extern */

s32 func_02024244(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02047730() >= arg2) {
        return 1;
    }
    return 0;
}
