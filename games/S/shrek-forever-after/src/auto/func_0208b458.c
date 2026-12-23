/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201ee14();                            /* extern */

void func_0208b458(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14) + 2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    if (temp_r1 >= 0x20) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r2 > 0xF) {
        var_r1 = (s32) (0x1F - temp_r2) >> 1;
    } else {
        var_r1 = temp_r2 >> 1;
    }
    M2C_FIELD(arg0, s16 *, 8) = (s16) var_r1;
    func_0201ee14();
}
