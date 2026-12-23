#include "m2c.h"

M2C_UNK func_020070c4();           /* extern */

void func_ov009_020bee84(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r1 == 0) {
        return;
    }
    func_020070c4(0, temp_r1, M2C_FIELD(arg0, u8 *, 0x20) * M2C_FIELD(arg0, u8 *, 0x21) * 2);
    M2C_FIELD(arg0, u8 *, 0x28) = (u8) ((M2C_FIELD(arg0, u8 *, 0x28) & ~1) | 1);
}
