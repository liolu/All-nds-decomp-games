/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_0209874c(); /* extern */
extern M2C_UNK func_0200399c;

void *func_020427e4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1DC);
    if (temp_r0 != 0) {
        func_02004184(temp_r0 + 4, arg0 + 0x1D8);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1D4);
    if (temp_r0_2 != 0) {
        func_02004184(temp_r0_2 + 4, arg0 + 0x1D0);
    }
    func_0209874c(arg0 + 0xD0, 0x20, 8, &func_0200399c);
    return arg0;
}
