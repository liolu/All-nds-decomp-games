/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_020534cc();           /* extern */
M2C_UNK func_02053584();                            /* extern */

void func_02055d20(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    func_02053584();
    func_020534cc(&sp0, arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x88);
    if (temp_r0 != 0) {
        func_0200c408(temp_r0, M2C_FIELD(&sp0, s16 *, 0) + M2C_FIELD(arg0, s16 *, 0x90),
                      M2C_FIELD(&sp0, s16 *, 2) + M2C_FIELD(arg0, s16 *, 0x92));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0_2 != 0) {
        func_0200c408(temp_r0_2, M2C_FIELD(&sp0, s16 *, 0), M2C_FIELD(&sp0, s16 *, 2));
    }
}
