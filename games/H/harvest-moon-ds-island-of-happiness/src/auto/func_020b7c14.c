#include "m2c.h"

M2C_UNK func_020b7c94();                      /* extern */
M2C_UNK func_020b7cbc();                      /* extern */
M2C_UNK func_ov002_021902c8();               /* extern */
M2C_UNK func_ov002_021902e0();          /* extern */

void func_020b7c14(void *arg0) {
    s32 temp_r0_2;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x20) + (M2C_FIELD(arg0, s8 *, 0x24) * 0x10);
    func_ov002_021902c8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r4, s8 *, 8));
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 9);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov002_021902e0(M2C_FIELD(arg0, s32 *, 4), 1);
            func_020b7cbc(arg0);
            return;
        case 1:
            temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x28) - 1;
            M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
            if (temp_r0_2 >= 0) {
                return;
            }
            func_020b7c94(arg0);
            return;
        case 2:
            func_020b7c94(arg0);
            return;
    }
}
