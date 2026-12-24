/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7588();
s32 func_020b6a84();
void func_020b76e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    int new_var;
    void *temp_r2;
    temp_r0 = func_020b6a84(arg0 + 0xB8, func_020b7588(arg0, arg1));
    new_var = 6;
    if (temp_r0 != 0) {
        temp_r2 = *((void **) (((s8 *) arg0) + 0x13C));
        *((s32 *) (((s8 *) temp_r2) + 0x38)) =
            (s32) ((*((s32 *) (((s8 *) temp_r2) + 0x38))) + ((*((u16 *) (((s8 *) temp_r0) + new_var))) * arg2));
    }
}
