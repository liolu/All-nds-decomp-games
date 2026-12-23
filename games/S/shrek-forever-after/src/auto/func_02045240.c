/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02044fc0();                             /* extern */
s32 func_02045178();                           /* extern */
s32 func_02045410();                        /* extern */

void func_02045240(s32 *arg0, s32 *arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= func_02045178(arg1))) {
        *arg0 = 0;
        return;
    }
    *arg0 = func_02045410(func_02044fc0(*arg1), arg2);
}
