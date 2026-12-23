/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020af738();                         /* extern */
M2C_UNK func_020af840();                         /* extern */
s32 func_020af884();                                /* extern */

void func_02030314(void) {
    s32 temp_r4;

    temp_r4 = func_020af884();
    func_020af738(1);
    func_020af840(temp_r4);
}
