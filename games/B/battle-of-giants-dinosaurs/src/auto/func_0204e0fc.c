/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041138();          /* extern */
M2C_UNK func_02041570();                         /* extern */
M2C_UNK func_02041684();                         /* extern */
s32 func_020416c8();                                /* extern */
M2C_UNK func_0204f03c();                            /* extern */

void func_0204e0fc(void) {
    s32 temp_r4;

    func_0204f03c();
    func_02041138(0, 0, 0, 0);
    temp_r4 = func_020416c8();
    func_02041570(1);
    func_02041684(temp_r4);
}
