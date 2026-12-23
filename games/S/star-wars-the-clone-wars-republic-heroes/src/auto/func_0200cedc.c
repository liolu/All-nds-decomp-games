/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s8 *func_0204d244();                                /* extern */
s8 *func_0206ab28();                             /* extern */
extern M2C_UNK data_020accd0;

void func_0200cedc(void *arg0, s8 arg1, s8 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s8 *var_r0;

    if (M2C_FIELD(arg0, s8 **, 0xB8) == NULL) {
        var_r0 = func_0206ab28(0x4070);
        if (var_r0 != NULL) {
            var_r0 = func_0204d244();
        }
        M2C_FIELD(arg0, s8 **, 0xB8) = var_r0;
    }
    *M2C_FIELD(arg0, s8 **, 0xB8)                               = arg1;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xB8), s8 *, 2)            = arg3;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xB8), s8 *, 1)            = arg2;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xB8), s8 *, 4)            = (s8) arg4;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xB8), s8 *, 5)            = (s8) arg5;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xB8), s8 *, 6)            = (s8) arg6;
    M2C_FIELD(M2C_FIELD(&data_020accd0, void **, 4), s8 *, 0xA) = 1;
}
