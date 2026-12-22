#include "m2c.h"

M2C_UNK func_02032648();                      /* extern */
M2C_UNK func_02032c78();                 /* extern */
M2C_UNK func_02032c90();                      /* extern */

void func_02032c10(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if (arg1 == M2C_FIELD(var_r5, s16 *, 0x128)) {
            func_02032648(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x130;
    } while (var_r4 < 0x13);
    func_02032c90(arg0);
    func_02032c78(arg0, M2C_FIELD(arg0, s16 *, 0x16B8));
    M2C_FIELD(arg0, s16 *, 0x16B8) = (s16) (M2C_FIELD(arg0, s16 *, 0x16B8) - 1);
}
