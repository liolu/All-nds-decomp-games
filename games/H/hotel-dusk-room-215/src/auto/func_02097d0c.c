#include "m2c.h"

void func_02097d0c(s32 arg0) {
    s32 var_r3;
    void *temp_r1;
    var_r3 = 0;
    do {
        temp_r1                              = arg0 + var_r3;
        *((s8 *) (((s8 *) temp_r1) + 0x812)) = 0;
        var_r3 += 1;
    } while (var_r3 < 0x40);
}
