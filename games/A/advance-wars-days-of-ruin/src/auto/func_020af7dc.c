#include "m2c.h"

extern u8 data_0215c42c;
extern u8 data_0215c430;

void func_020af7dc(void) {
    s32 var_r1;
    u8 *var_r2;
    u8 *var_r3;
    u8 temp_r0;
    u8 temp_r0_2;

    var_r2 = &data_0215c430;
    var_r3 = &data_0215c42c;
    var_r1 = 0;
    do {
        temp_r0 = *var_r2;
        var_r1 += 1;
        if (temp_r0 != 0) {
            *var_r2 = temp_r0 - 1;
        }
        temp_r0_2 = *var_r3;
        var_r2 += 1;
        if (temp_r0_2 != 0) {
            *var_r3 = temp_r0_2 - 1;
        }
        var_r3 += 1;
    } while (var_r1 < 2);
}
