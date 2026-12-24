/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020915d8();
void func_02091568(void *arg0, s32 arg1) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 6);
    if (temp_r1 != 0) {
        func_02091568(func_020915d8(arg1, (s32) temp_r1), arg1);
    }
}
