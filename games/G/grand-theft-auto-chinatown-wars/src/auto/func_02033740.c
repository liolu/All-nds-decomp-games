/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */
M2C_UNK func_02032de0();          /* extern */

void func_02033740(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_01ff8a88(5);
    func_02032de0(arg0, temp_r4, func_01ff8a88(5), 1);
}
