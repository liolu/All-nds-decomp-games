/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200d814();                      /* extern */
M2C_UNK func_0200e560();            /* extern */
s32 func_0200eed4();                                /* extern */
s32 func_0200eeec();                          /* extern */

void func_0200ef04(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0200eed4();
    func_0200e560(arg0, temp_r4, func_0200eeec(arg0));
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    func_0200d814(arg0 + 0x24);
}
