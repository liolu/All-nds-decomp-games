/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_0209874c(); /* extern */
extern M2C_UNK func_0200399c;

void *func_0203ded0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0 != 0) {
        func_02004184(temp_r0 + 4, arg0 + 0x130);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x120);
    if (temp_r0_2 != 0) {
        func_02004184(temp_r0_2 + 4, arg0 + 0x11C);
    }
    func_0209874c(arg0 + 0x18, 0x20, 8, &func_0200399c);
    return arg0;
}
