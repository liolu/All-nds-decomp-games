/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
/* near start: 4 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

void *func_0206f4d0(s32, u32);
M2C_UNK func_0206f7c8(M2C_UNK *, s32);
M2C_UNK func_0206ff08(s32, M2C_UNK *);
s32 func_02070b7c(u16);
extern s32 data_020de080;
extern s32 data_020de08c;

s32 func_02071430(void *arg0, u32 arg1, s32 arg2) {
    s32 sp0[4];
    u16 temp_r2;
    u16 temp_r3;
    u16 *temp_r0;

    if (arg1 >= (u32) M2C_FIELD(arg0, u16 *, 0)) {
        return 0;
    }
    temp_r0 = (u16 *) func_0206f4d0(func_02070b7c(M2C_FIELD(arg0, u16 *, 0x18)), arg1);
    temp_r3 = (u16) (arg1 - M2C_FIELD(temp_r0, u16 *, 0x16));
    temp_r2 = *(u16 *) (data_020de080 + ((M2C_FIELD(temp_r0, u16 *, 0x2C) + temp_r3) * 0xA));
    if (temp_r2 == 0xFFFF) {
        return 0;
    }
    func_0206f7c8(sp0, data_020de08c + (temp_r2 * 8));
    func_0206ff08(arg2, sp0);
    return arg2;
}
