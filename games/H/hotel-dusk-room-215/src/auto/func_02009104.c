#include "m2c.h"

s32 func_02009104(void *arg0, s32 arg1) {
    s32 var_r3;
    void *var_ip;
    void *var_r2;

    var_ip = M2C_FIELD(arg0, void **, 0);
    var_r3 = 0xB;
    if (var_ip != NULL) {
    loop_1:
        if (M2C_FIELD(var_ip, s32 *, 0) == arg1) {
            var_r3 = M2C_FIELD(var_ip, s32 *, 0x4C);
        } else {
            var_ip = M2C_FIELD(var_ip, void **, 0xC0);
            if (var_ip != NULL) {
                goto loop_1;
            }
        }
    }
    if (var_r3 == 0xB) {
        var_r2 = M2C_FIELD(arg0, void **, 8);
        if (var_r2 != NULL) {
        loop_6:
            if (M2C_FIELD(var_r2, s32 *, 0) == arg1) {
                var_r3 = M2C_FIELD(var_r2, s32 *, 0x4C);
            } else {
                var_r2 = M2C_FIELD(var_r2, void **, 0xC0);
                if (var_r2 != NULL) {
                    goto loop_6;
                }
            }
        }
    }
    return var_r3;
}
