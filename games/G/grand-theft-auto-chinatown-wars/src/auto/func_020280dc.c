/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020280a8();
void func_02027954();
void func_02027cf0();
s32 func_020280dc(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, u8 arg8, u8 arg9,
                  s32 argA) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    sp4     = arg0;
    temp_r0 = func_020280a8(arg0, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    var_r0 = 0;
    if ((argA != 0) && (argA == (*(*((s32 **) (((s8 *) temp_r0) + 0x3C)))))) {
        var_r0 = 1;
    }
    if (((*((u8 *) (((s8 *) temp_r0) + 0x46))) == 0) || (var_r0 != 0)) {
        if (((*((u8 *) (((s8 *) temp_r0) + 0x47))) != 0) || (var_r0 != 0)) {
            *((u8 *) (((s8 *) temp_r0) + 0x47)) = 0U;
            func_02027954(temp_r0, sp4, (s32) arg8, (s32) arg9, argA);
        } else {
            func_02027cf0(temp_r0, sp4, argA);
        }
    }
    temp_r1 = (*arg4 = *(*((s32 **) (((s8 *) temp_r0) + 0x3C))));
    if (temp_r1 == 0) {
        return 0;
    }
    *((s32 *) (((s8 *) arg2) + 0)) = (s32) (*((s32 *) (8 + ((s8 *) temp_r0))));
    *((s32 *) (((s8 *) arg2) + 4)) = (s32) (*((s32 *) (((s8 *) temp_r0) + 0xC)));
    *((s32 *) (((s8 *) arg2) + 8)) = (s32) (*((s32 *) (((s8 *) temp_r0) + 0x10)));
    *((s32 *) (((s8 *) arg3) + 0)) = (s32) (*((s32 *) (((s8 *) temp_r0) + 0x14)));
    *((s32 *) (((s8 *) arg3) + 4)) = (s32) (*((s32 *) (((s8 *) temp_r0) + 0x18)));
    *((s32 *) (((s8 *) arg3) + 8)) = (s32) (*((s32 *) (((s8 *) temp_r0) + 0x1C)));
    *arg5                          = *((s32 *) (((s8 *) temp_r0) + 0x40));
    *arg6                          = *((s32 *) (((s8 *) temp_r0) + 0x2C));
    *arg7                          = *((s32 *) (((s8 *) temp_r0) + 0x30));
    if ((*((u8 *) (((s8 *) temp_r0) + 0x45))) != 0) {
        return 1;
    }
    return 0;
}
