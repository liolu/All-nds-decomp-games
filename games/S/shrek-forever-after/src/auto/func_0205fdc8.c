/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205fdc8(s32 *arg0, void *arg1) {
    s32 sp14;

    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, void *, void *, s32, s32, s32, s32, s32, s32), 0x30)(
        &sp14, arg1 + 4, arg1 + 0x10, M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20),
        M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x28), (s32) M2C_FIELD(arg1, u8 *, 0x2C));
    *arg0 = sp14;
}
