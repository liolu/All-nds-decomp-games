/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02070c00();
void func_02007ac4();
extern M2C_UNK data_027e0118;
void func_020700e4(void *arg0) {
    s32 temp_r1;
    u32 var_r4;
    s32 var_r5;
    var_r4 = 0;
    var_r5 = 0x14 + arg0;
    do {
        func_02070c00(var_r5);
        var_r4 += 1;
        var_r5 += 0x14;
    } while (var_r4 < 6U);
    temp_r1 = *((s32 *) (0xE0 + ((s8 *) arg0)));
    if (temp_r1 != 0) {
        func_02007ac4((s32) (&data_027e0118), temp_r1, 0);
    }
}
