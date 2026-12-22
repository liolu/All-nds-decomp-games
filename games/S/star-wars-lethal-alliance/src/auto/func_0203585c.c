#include "m2c.h"

s32 func_02080f90();                                /* extern */
M2C_UNK func_02082d58();           /* extern */
extern s32 data_020ec2a0;
extern s32 data_020ec2ec;

void func_0203585c(void *arg0) {
    s32 var_r0;

    var_r0 = data_020ec2a0;
    if (var_r0 == 0) {
        var_r0 = func_02080f90();
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    func_02082d58(data_020ec2ec, M2C_FIELD(arg0, s32 *, 0x10), 0);
}
