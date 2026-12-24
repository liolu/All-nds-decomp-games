/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02145b1c();
void func_02145b68();
void func_02145ba0(void *arg0, s32 arg1) {
    s32 temp_r0;

    if ((arg1 > 0) && (arg1 < (s32) M2C_FIELD(arg0, u8 *, 4))) {
        temp_r0                  = func_02145b1c((s32) arg0, arg1);
        M2C_FIELD(arg0, u8 *, 4) = (u8) arg1;
        if (temp_r0 >= 0) {
            func_02145b68((s32) arg0, arg1);
        }
    }
}
