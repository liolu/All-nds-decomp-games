/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02017314(s32 arg0, void *arg1, void *arg2, void *arg3) {
    s32 var_r6;
    u32 temp_r0;
    u32 temp_r6;
    void *var_r2;
    void *var_r3;

    var_r2 = arg2;
    var_r3 = arg3;
    if (var_r2 != NULL) {
        temp_r0 = M2C_FIELD(arg1, u32 *, 0);
        do {
            temp_r6 = M2C_FIELD(var_r2, u32 *, 0xC);
            if (temp_r6 == temp_r0) {
                if ((s32) M2C_FIELD(var_r2, s32 *, 0x10) < (s32) M2C_FIELD(arg1, s32 *, 4)) {
                    var_r6 = 1;
                } else {
                    var_r6 = 0;
                }
            } else if (temp_r6 < temp_r0) {
                var_r6 = 1;
            } else {
                var_r6 = 0;
            }
            if (var_r6 == 0) {
                var_r3 = var_r2;
                var_r2 = M2C_FIELD(var_r2, void **, 0);
            } else {
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            }
        } while (var_r2 != NULL);
    }
    return var_r3;
}
