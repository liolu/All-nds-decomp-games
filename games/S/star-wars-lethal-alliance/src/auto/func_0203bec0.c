#include "m2c.h"

s32 func_02080f90();                                /* extern */
extern s32 data_020ec2a0;

void func_0203bec0(void *arg0) {
    s32 var_r0;

    var_r0 = data_020ec2a0;
    if (var_r0 == 0) {
        var_r0 = func_02080f90();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0;
}
