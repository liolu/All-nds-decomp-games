#include "m2c.h"

s32 func_02004eb0();
s32 func_020089f4();
extern M2C_UNK data_020fd818;

s32 func_0207e96c(s32 arg0, s32 arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *var_r1;

    var_r1 = ((void **) ((s8 *) arg0 + 4))[arg1];
    if (var_r1 != 0) {
    loop_1:
        if (M2C_FIELD(var_r1, u16 *, 0x2C) == arg2) {
            return 0;
        }
        var_r1 = M2C_FIELD(var_r1, void **, 0);
        if (var_r1 == 0) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    temp_r0                         = (void *) func_02004eb0(0x30);
    M2C_FIELD(temp_r0, s16 *, 0x2C) = arg2;
    temp_r1                         = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r0, void **, 0)  = NULL;
    M2C_FIELD(temp_r0, void **, 0)  = (void *) *M2C_FIELD(temp_r1, void ***, 4);
    temp_r0_2                       = *M2C_FIELD(temp_r1, void ***, 4);
    if (temp_r0_2 != 0) {
        M2C_FIELD(temp_r0_2, void **, 4) = temp_r0;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) ((struct {
                                       u8 p[4];
                                       s32 v[1];
                                   } *) (arg0))
                                       ->v[arg1];
    if (arg4 == -1) {
        M2C_FIELD(temp_r0, s32 *, 0x28) = (func_020089f4(&data_020fd818, arg3, arg0, 1, -1, 0, 0, 0));
    } else {
        M2C_FIELD(temp_r0, s32 *, 0x28) = (func_020089f4(&data_020fd818, arg3, arg0, 1, arg4, arg5, 0, 0));
    }
    *((void ***) ((s8 *) arg0 + 4))[arg1] = temp_r0;
    return 1;
}
