#include "m2c.h"

M2C_UNK func_020070c4();       /* extern */

void func_ov009_020c8350(void *arg0) {
    void *temp_r0;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x48) - 2) <= 1U) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x52) = (s8) M2C_FIELD(arg0, s8 *, 0x50);
    M2C_FIELD(arg0, s8 *, 0x53) = (s8) M2C_FIELD(arg0, s8 *, 0x51);
    temp_r0                     = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), M2C_UNK(**)(void *, M2C_UNK), 4)(temp_r0 + 0x10, 0);
    func_020070c4(0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x48), 0x800);
    M2C_FIELD(arg0, s32 *, 0x48) = 2;
}
