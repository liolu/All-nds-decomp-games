/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202c5e4();
extern s32 data_020e82a0;

void func_0202c59c(void) {
    s32 sp0;
    s32 temp_r1;
    s32 var_r7;

    var_r7 = 0;
    do {
        temp_r1 = data_020e82a0 + var_r7 * 0x28;
        sp0     = temp_r1;
        func_0202c5e4(&sp0, temp_r1);
        var_r7 += 1;
    } while (var_r7 < 4);
}
