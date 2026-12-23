/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cb8f8();                    /* extern */
s32 func_020cb94c();                          /* extern */

void func_0201e6c0(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x7C);
    func_020cb8f8(temp_r5, func_020cb94c());
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x80);
    func_020cb8f8(temp_r5_2, func_020cb94c(arg0));
}
