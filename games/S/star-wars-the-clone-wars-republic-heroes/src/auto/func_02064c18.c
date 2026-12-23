/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02066384();                      /* extern */
M2C_UNK func_0206a8b8();     /* extern */

void func_02064c18(void *arg0, s32 *arg1) {
    s32 sp0;
    s32 temp_r4;

    sp0     = func_02066384(arg1, M2C_FIELD(arg0, s32 *, 0x10));
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14) * M2C_FIELD(arg0, s32 *, 0xC);
    func_0206a8b8(arg0 + 0x30, temp_r4, &sp0, 4);
    func_0206a8b8(arg0 + 0x30, temp_r4 + 4, arg1, M2C_FIELD(arg0, s32 *, 0x10));
}
