#include "m2c.h"

M2C_UNK func_020642d8();                      /* extern */
M2C_UNK func_020642f8();                      /* extern */

void func_020785c8(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x74);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) (temp_r1 & ~2);
        func_020642d8(arg0 + 0x88);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (temp_r1 | 2);
    func_020642f8(arg0 + 0x88);
}
