/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021332d0();
s16 func_020e4fe0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 new_var;
    void *temp_r2;
    temp_r2 = arg0 + 0x22;
    new_var = (s16) func_021332d0(0 - (*((s16 *) (((s8 *) arg0) + 0x22))), (s32) (*((s16 *) (((s8 *) temp_r2) + 2))),
                                  (s32) temp_r2, arg3);
    return (s16) (((s16) (0 - new_var)) + (*((s16 *) (((s8 *) arg0) + 0x5C2))));
}
