/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020224c0();
s32 func_0207bd94(void *arg0, s32 *arg1) {
    s32 temp_r5;
    s32 new_var;
    temp_r5 = *(*((s32 **) (((s8 *) arg0) + 0x1C)));
    new_var = func_020224c0(*arg1);
    if ((new_var == temp_r5) && ((((u32) ((*((s32 *) (((s8 *) (*arg1)) + 0x50))) << 0x19)) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
