#include "m2c.h"

void *func_02008a40(); /* extern */
s32 func_02057b54();                          /* extern */
void *func_0205a4d0();         /* extern */
s32 func_0205b0a8();        /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_02094138;

void *func_0205b180(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    void *temp_r0;
    void *var_r6;
    void *var_r7;

    sp0    = arg2;
    var_r6 = NULL;
loop_1:
    temp_r0 = func_0205a4d0(arg0, sp0, 0);
    if (temp_r0 != NULL) {
        var_r7 = temp_r0;
        if (temp_r0 != NULL) {
            var_r7 = func_02008a40(temp_r0, &data_020940d0, &data_02094138, -1);
        }
        if (var_r7 != NULL) {
            if ((arg3 == 0) || (func_02057b54(temp_r0) == 0)) {
                if ((func_0205b0a8(arg0, arg1, temp_r0) != 0) && (var_r6 = temp_r0, (arg4 != 0))) {
                    if (M2C_FIELD(var_r7, s32 *, 0x3B0) == 0) {
                        var_r6 = NULL;
                    }
                }
            }
            if (var_r6 == NULL) {
                goto loop_1;
            }
        }
    }
    return var_r6;
}
