#include "m2c.h"

s32 func_0205eecc();                /* extern */
s32 func_0206087c();                 /* extern */
s32 func_020a45b0();                             /* extern */
s32 func_020a46a0();                             /* extern */
extern void *data_0216b7f4;

s32 func_0205e780(void *arg0) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = M2C_FIELD(M2C_FIELD(data_0216b7f4, void **, 0x154), s32 *, 0x7A4);
    var_r5  = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x54) != 0) && (temp_r4 != 0)) {
        if (func_0206087c(arg0 + 0x9C, 1) == 0) {
            if ((func_0205eecc(arg0, temp_r4, func_020a45b0(M2C_FIELD(arg0, s32 *, 0x54))) != 0) &&
                (func_020a46a0(M2C_FIELD(arg0, s32 *, 0x54)) != 0)) {
                var_r5 = 1;
            } else {
                var_r5 = 0;
            }
        }
    }
    return var_r5;
}
