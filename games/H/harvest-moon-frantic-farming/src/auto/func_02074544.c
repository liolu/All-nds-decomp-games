#include "m2c.h"

M2C_UNK func_02034eac();                      /* extern */
M2C_UNK func_0203903c();                      /* extern */

void func_02074544(void *arg0) {
    s32 var_r5;
    s32 var_r6;
    void *var_r7;
    void *var_r8;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0x158) > 0) {
        var_r7 = arg0 + 0x5C;
        do {
            func_02034eac(var_r7 + 0x40);
            var_r6 = 0;
            if ((s32) M2C_FIELD(var_r7, s8 *, 0x2C) > 0) {
                var_r8 = var_r7 + 0x34;
                do {
                    func_02034eac(var_r8);
                    var_r6 += 1;
                    var_r8 += 4;
                } while (var_r6 < (s32) M2C_FIELD(var_r7, s8 *, 0x2C));
            }
            var_r5 += 1;
            var_r7 += 0x54;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s8 *, 0x158));
    }
    func_0203903c(arg0);
}
