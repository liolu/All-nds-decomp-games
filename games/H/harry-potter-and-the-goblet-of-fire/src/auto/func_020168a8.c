/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02015cf4();                             /* extern */
void *func_02015eb0();                              /* extern */
s32 func_02016610();                   /* extern */
s32 func_020166ec();                   /* extern */

s32 func_020168a8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_02015eb0();
    if (temp_r0 == NULL) {
        return 5;
    }
    if (arg1 & 4) {
        if (M2C_FIELD(temp_r0, u8 *, 3) & 1) {
            var_r0 = func_02016610((u32) (M2C_FIELD(temp_r0, s32 *, 0) << 8) >> 8, arg2, arg3);
        } else {
            var_r0 = func_020166ec((u32) (M2C_FIELD(temp_r0, s32 *, 0) << 8) >> 8, arg2, arg3);
        }
        if (var_r0 == 0) {
            return 9;
        }
        goto block_9;
    }
    var_r0 = func_02015cf4((u32) (M2C_FIELD(temp_r0, s32 *, 0) << 8) >> 8);
block_9:
    if (arg4 != NULL) {
        *arg4 = var_r0;
    }
    return 0;
}
