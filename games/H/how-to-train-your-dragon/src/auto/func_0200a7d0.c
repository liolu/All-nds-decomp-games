/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8fd0();                    /* extern */
M2C_UNK func_020c6360();     /* extern */

void func_0200a7d0(void *arg0, void *arg1) {
    s32 temp_r0;

    func_01ff8fd0(arg0 + 4, arg1 + 0xC);
    temp_r0 = arg0 + 4;
    func_020c6360(temp_r0, temp_r0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, s8 *, 0x7E)  = (s8) (1 | (M2C_FIELD(arg0, s8 *, 0x7E) & ~0xF));
}
