/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02094958();                                /* extern */

void func_0202568c(s32 arg0, s32 arg1) {
    if (func_02094958() < (u32) (arg0 + arg1)) {
        func_02094958();
    }
}
