/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
s32 func_02086088();                             /* extern */
s32 func_02086318();                             /* extern */
M2C_UNK func_02086338();                    /* extern */
M2C_UNK func_0208cf34();                    /* extern */
M2C_UNK func_0208d6c0();                         /* extern */

void func_02082294(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r4;

    if (arg2 != 0) {
        sp0     = func_01fff934();
        temp_r4 = func_02086088(arg2);
        if (arg0 == func_02086318(arg3)) {
            func_02086338(arg3, 0);
        }
        func_02086088(temp_r4);
        func_01fff948(sp0);
        func_0208cf34(arg0, arg0 + arg1);
        func_0208d6c0(arg0);
    }
}
