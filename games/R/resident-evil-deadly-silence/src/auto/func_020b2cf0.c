/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

void func_020b2018();

s32 func_020b2cf0(void) {
    s32 temp_r0;

    temp_r0       = data_0213daa8;
    data_0213daa8 = temp_r0 + 0x1A;
    func_020b2018(temp_r0);
    return 1;
}
