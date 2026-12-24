/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211bc90();                     /* extern */
void *func_0211bcf4();                              /* extern */

s32 func_0211b9c0(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0211bcf4();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
    return func_0211bc90(temp_r0, arg2);
}
