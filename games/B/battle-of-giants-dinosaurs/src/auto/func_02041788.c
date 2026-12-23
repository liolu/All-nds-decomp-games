/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_020418a4();                         /* extern */

void func_02041788(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0203ffe0();
    func_020418a4(arg1);
    func_0203fff4(temp_r4);
}
