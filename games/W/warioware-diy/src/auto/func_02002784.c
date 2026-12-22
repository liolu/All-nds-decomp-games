/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02087e84();               /* extern */
M2C_UNK func_02093ee8();                            /* extern */
s32 func_02094058();                         /* extern */
s32 func_0209406c();                         /* extern */
M2C_UNK func_02094220();                /* extern */
s32 func_02094234();      /* extern */

void func_02002784(s32 *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02093ee8();
    temp_r4 = func_02094058(0);
    func_02094220(0, func_02094234(0, func_0209406c(0), temp_r4, 2));
    temp_r4_2 = (func_0209406c(0) + 0xF) & ~0xF;
    *arg0     = func_02087e84(temp_r4_2, (func_02094058(0) & ~0xF) - temp_r4_2, 0);
}
