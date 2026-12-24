#include "m2c.h"

M2C_UNK func_02039424();                            /* extern */
void *func_02039438();                              /* extern */
s32 func_02039ef0(s32);                             /* extern */
M2C_UNK func_0204bcb8(s32);                         /* extern */
void *func_0205ac00();                              /* extern */

void func_0209f31c(s32 arg0) {
    s32 var_r5;
    void *temp_r4;

    var_r5  = arg0;
    temp_r4 = func_0205ac00();
    func_02039424();
    if (var_r5 > 5) {
        var_r5 = 0;
    }
    if (var_r5 == 5) {
        var_r5 = 0;
    loop_4:
        if ((func_02039ef0(var_r5) == 0xFF) || (M2C_FIELD(func_02039438(), u16 *, 0x46) & 3)) {
            var_r5 += 1;
            if (var_r5 < 5) {
                goto loop_4;
            }
        }
        if (var_r5 >= 5) {
            var_r5 = 0;
        }
    }
    M2C_FIELD(temp_r4, s32 *, 0x3C) = var_r5;
    if (func_02039ef0(var_r5) == 0xFF) {
        return;
    }
    func_0204bcb8(func_02039438() + 0x34);
}
