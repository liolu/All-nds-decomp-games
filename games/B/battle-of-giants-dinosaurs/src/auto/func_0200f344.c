/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_0200f380();              /* extern */

void func_0200f344(void *arg0, void **arg1) {
    s32 sp0;
    void **temp_r0;

    temp_r0 = func_0200f380(
        func_0200f380(func_0200f380(func_0200f380(func_0200f380(arg1, arg0), arg0 + 4), arg0 + 8), arg0 + 0xC), arg0 + 0x10);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 0x1C)(temp_r0, &sp0);
    M2C_FIELD(arg0, s32 *, 0x14) = sp0;
}
