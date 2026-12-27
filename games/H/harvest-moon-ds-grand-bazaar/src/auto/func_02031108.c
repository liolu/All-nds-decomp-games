#include "m2c.h"

void *func_02031020();                            /* extern */
extern u8 data_0215cc6b;

void func_02031108(void) {
    u8 var_r4;

    var_r4 = 0x3C;
loop_1:
    if (((u32) (M2C_FIELD(func_02031020(var_r4), s32 *, 4) << 6) >> 0x1D) == 6) {
        data_0215cc6b = var_r4;
        return;
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 0x65U) {
        return;
    }
    goto loop_1;
}
