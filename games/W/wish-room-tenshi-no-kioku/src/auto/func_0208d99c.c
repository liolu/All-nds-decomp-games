#include "m2c.h"

void func_020dbcac();
extern M2C_UNK func_0208da38;
extern M2C_UNK func_0208da58;

void *func_0208d99c(void *arg0) {
    s32 var_r0;
    s32 var_r3;
    void *var_ip;
    void *var_lr;

    func_020dbcac(arg0 + 8, 0x70, 0x7C, &func_0208da38, /* extra? */ &func_0208da58);
    var_r3                         = 0;
    M2C_FIELD(arg0, s32 *, 0x4448) = 0;
    M2C_FIELD(arg0, s32 *, 0x444C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4450) = 0;
    M2C_FIELD(arg0, s32 *, 0)      = 0;
    var_ip                         = arg0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    for (; var_r3 < 2; var_r3 += 1) {
        var_r0 = 0;
        var_lr = var_ip;
    loop_2:
        var_r0 += 1;
        M2C_FIELD(var_lr, s16 *, 0x78) = 0;
        var_lr += 0x7C;
        if (var_r0 < 0x38) {
            goto loop_2;
        }
        var_ip += 0x1B20;
    }
    M2C_FIELD(arg0, s16 *, 0x44C4) = 0;
    return arg0;
}
