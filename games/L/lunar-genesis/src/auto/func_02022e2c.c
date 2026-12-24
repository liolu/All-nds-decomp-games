/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02022e2c(void *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u16 temp_r3;
    u8 *var_r2;
    u8 var_lr;
    void *var_r1;

    var_r1 = arg1;
    var_r2 = arg2;
    var_lr = *var_r2;
    if (var_r1 != NULL) {
        var_r1 += (arg3 + (arg4 << 5)) * 2;
    }
    if (var_lr == 0xFF) {
        return;
    }
    do {
        if (var_lr == 0) {
            M2C_FIELD(var_r1, u16 *, 0x40) = 0U;
            M2C_FIELD(var_r1, u16 *, 0)    = (u16) M2C_FIELD(var_r1, u16 *, 0x40);
        } else {
            temp_r3                        = (M2C_FIELD(arg0, u16 *, 4) - (var_lr * 2)) | 0x8000;
            M2C_FIELD(var_r1, u16 *, 0)    = temp_r3;
            M2C_FIELD(var_r1, u16 *, 0x40) = (u16) (temp_r3 + 1);
        }
        var_r2 += 1;
        var_lr = *var_r2;
        var_r1 += 2;
    } while (var_lr != 0xFF);
}
