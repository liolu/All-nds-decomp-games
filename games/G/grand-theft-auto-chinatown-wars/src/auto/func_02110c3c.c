/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b94();
void func_021438c4();
void func_02110c3c(void *arg0, s32 arg1) {
    s32 temp_r6;
    s32 temp_r7;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0) - 1;
    if (arg1 < temp_r6) {
        temp_r7 = func_02110b94((s32) arg0, arg1);
        func_021438c4(temp_r7, func_02110b94((s32) arg0, arg1 + 1), (temp_r6 - arg1) * M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - 1);
}
