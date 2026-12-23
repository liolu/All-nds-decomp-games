/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02030078();                            /* extern */
M2C_UNK func_020af378();          /* extern */
M2C_UNK func_020af738();                         /* extern */
M2C_UNK func_020af840();                         /* extern */
s32 func_020af884();                                /* extern */

void func_020304b8(void) {
    s32 temp_r4;

    func_02030078();
    func_020af378(0, 0, 0, 0);
    temp_r4 = func_020af884();
    func_020af738(1);
    func_020af840(temp_r4);
}
