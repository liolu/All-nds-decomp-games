#include "m2c.h"

s32 func_02080f90();                                /* extern */
void *func_020c4f04();               /* extern */
M2C_UNK func_020c8d74();                            /* extern */
extern s32 data_020ec2a0;

void func_02019ce0(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    func_020c8d74();
    var_r0 = data_020ec2a0;
    if (var_r0 == 0) {
        var_r0 = func_02080f90();
    }
    M2C_FIELD(arg0, s32 *, 0xD4)                          = var_r0;
    M2C_FIELD(func_020c4f04(arg0 + 0x58, 0), s8 *, 0x65)  = 1;
    temp_r4                                               = M2C_FIELD(arg0, s32 *, 0xBC);
    M2C_FIELD(func_020c4f04(arg0 + 0x58, 0), s32 *, 0x74) = temp_r4;
}
