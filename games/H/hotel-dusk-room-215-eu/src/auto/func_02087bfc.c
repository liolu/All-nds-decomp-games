#include "m2c.h"

s32 func_02007998();                       /* extern */
M2C_UNK func_0208a240();                    /* extern */
extern M2C_UNK data_02100ee8;

void func_02087bfc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02007998(&data_02100ee8);
    if (temp_r0 < 0) {
        return;
    }
    if (temp_r0 > 1) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) < 0) {
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if ((temp_r0_2 >= 7) && (temp_r0_2 < 0xB)) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x26) == 0) {
        return;
    }
    func_0208a240(M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x20));
}
