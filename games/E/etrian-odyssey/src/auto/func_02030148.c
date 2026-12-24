#include "m2c.h"

extern s32 data_020f05b4;

void func_02030148(void) {
    s32 *var_r1;
    s32 var_r2;

    var_r2 = 0;
    var_r1 = data_020f05b4 + 0xC80;
    do {
        var_r2 += 1;
        *var_r1 = 0;
        var_r1  = (s32 *) ((s8 *) var_r1 + 0x10);
    } while (var_r2 < 6);
}
