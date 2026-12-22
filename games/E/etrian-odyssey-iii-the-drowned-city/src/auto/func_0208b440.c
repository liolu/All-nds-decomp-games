/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

M2C_UNK func_0200616c();        /* extern */
s32 func_0208ac8c();                                /* extern */
void *func_0208ac9c();                      /* extern */
extern M2C_UNK data_0211967c;

void func_0208b440(void) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r5;
    void *temp_r0_2;

    temp_r0 = func_0208ac8c();
    if (temp_r0 == 0) {
        return;
    }
    var_r5 = 0;
loop_3:
    temp_r0_2 = func_0208ac9c(temp_r0, var_r5);
    if (M2C_FIELD(temp_r0_2, s32 *, 0x1C) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return;
    }
    func_0200616c(temp_r0_2, (var_r5 * 0x2C) + (s32) &data_0211967c, 0x2C);
    var_r5 += 1;
    if (var_r5 >= 2) {
        return;
    }
    goto loop_3;
}
