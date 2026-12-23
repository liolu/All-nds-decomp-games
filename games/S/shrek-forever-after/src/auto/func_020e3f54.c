/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ea098();               /* extern */
M2C_UNK func_020ebe64();                    /* extern */
M2C_UNK func_020ebed8();                    /* extern */

void func_020e3f54(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_020ebed8(temp_r4, temp_r6);
    func_020ebe64(temp_r4, temp_r6);
    func_020ea098(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
