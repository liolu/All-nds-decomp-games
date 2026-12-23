#include "m2c.h"

void func_ov008_020c7210(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 3) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x86)  = (s8) M2C_FIELD(arg0, s8 *, 0x84);
    M2C_FIELD(arg0, s8 *, 0x87)  = (s8) M2C_FIELD(arg0, s8 *, 0x85);
    M2C_FIELD(arg0, s32 *, 0x7C) = 2;
    temp_r0                      = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), M2C_UNK(**)(void *, M2C_UNK), 4)(temp_r0 + 0x10, 0);
}
