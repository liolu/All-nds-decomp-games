/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02034460(s32 arg0, s16 arg1) {
    s32 temp_r3;
    s32 var_ip;

    var_ip = 0;
    do {
        temp_r3 = (var_ip * 0x118) + arg0;
        var_ip += 1;
        M2C_FIELD(temp_r3, s16 *, 0xF0) = arg1;
    } while (var_ip < 0xF);
}
