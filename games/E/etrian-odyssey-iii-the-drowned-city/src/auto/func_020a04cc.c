/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a0398();                 /* extern */
M2C_UNK func_020a03e8();      /* extern */
s32 func_020a0c54();                          /* extern */

void func_020a04cc(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020a0398(arg0, 1);
    temp_r4 = func_020a0398(arg0, 0);
    func_020a03e8(temp_r5, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 3), temp_r4, func_020a0c54(arg0));
}
