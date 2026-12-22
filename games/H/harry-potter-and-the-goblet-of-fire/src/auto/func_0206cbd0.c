/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0203bee8();                        /* extern */
s32 func_0203c740();                        /* extern */
s32 func_0203cacc();                                /* extern */
s32 func_0203f860();                             /* extern */

s32 func_0206cbd0(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0203f860(arg0 + 0x44) == 1) {
        return -1;
    }
    return func_0203bee8(func_0203c740(func_0203cacc(), arg1), arg2);
}
