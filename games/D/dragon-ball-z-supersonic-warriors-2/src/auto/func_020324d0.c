/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0201e0b4(void *, void *, M2C_UNK);         /* extern */
M2C_UNK func_02020a70(void *, s16, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02021b44(void *, M2C_UNK);             /* extern */
M2C_UNK func_020294e8(void *, M2C_UNK);             /* extern */

void func_020324d0(void *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0201e0b4(arg0, arg1, 0x11);
    if (temp_r0 == 0) {
        return;
    }
    if ((u32) M2C_FIELD(arg1, u16 *, 0x10E) < 0x25U) {
        func_02020a70(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), s16 *, 4), -0x10, 0,
                      (s32) (u8) (M2C_FIELD(arg1, u8 *, 7) + 0x80));
        if (!(M2C_FIELD(arg1, s32 *, 0x250) & 0xB)) {
            func_02021b44(arg1, 9);
            func_020294e8(arg1, 0);
        }
        M2C_FIELD(arg0, s8 *, 4) = 2;
    }
    if (temp_r0 == 3) {
        M2C_FIELD(arg0, s8 *, 4) = 2;
    }
}
