/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114354();                      /* extern */
M2C_UNK func_021143a8();                      /* extern */
extern void *data_0215fd68;

s32 func_020e2878(void) {
    s32 temp_r4;

    func_02114354(data_0215fd68 + 0x11DC);
    temp_r4 = M2C_FIELD(data_0215fd68, s32 *, 0x1000);
    func_021143a8(data_0215fd68 + 0x11DC);
    return temp_r4;
}
