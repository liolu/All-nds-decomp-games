/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
M2C_UNK func_020963a4();                         /* extern */

void func_02096288(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02094fc8();
    func_020963a4(arg1);
    func_02094fdc(temp_r4);
}
