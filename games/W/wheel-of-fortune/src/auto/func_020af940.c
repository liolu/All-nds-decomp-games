/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */
M2C_UNK func_020afa60();                         /* extern */

void func_020af940(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020ae970();
    func_020afa60(arg1);
    func_020ae984(temp_r4);
}
