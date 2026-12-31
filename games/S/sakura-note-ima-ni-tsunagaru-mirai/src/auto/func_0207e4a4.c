#include "m2c.h"

extern u8 data_02092788;
extern u8 data_021c2978;

s32 func_0207e4a4(void) {
    s32 var_r2;
    s8 *var_r3;
    s8 *var_ip;

    var_r3 = (s8 *) (&data_021c2978);
    var_ip = (s8 *) (&data_02092788);
    var_r2 = 0;
loop_1:
    if (*(u8 *) var_ip != *(u8 *) var_r3) {
        return 0;
    }
    var_r2 += 1;
    var_r3 += 1;
    var_ip += 1;
    if (var_r2 >= 0xE) {
        return 1;
    }
    goto loop_1;
}
