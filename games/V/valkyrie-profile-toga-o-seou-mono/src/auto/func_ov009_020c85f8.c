#include "m2c.h"

M2C_UNK func_ov009_020c7bd0(); /* extern */
M2C_UNK func_ov009_020c7d50();      /* extern */

void func_ov009_020c85f8(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), M2C_UNK(**)(void *, M2C_UNK), 4)(temp_r0 + 0x10, 0);
    func_ov009_020c7bd0(M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(arg0, u16 *, 0x58), 0, 0, M2C_FIELD(arg0, s32 *, 0x5C));
    func_ov009_020c7d50(M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(arg0, s8 *, 0x52) + 1, M2C_FIELD(arg0, s8 *, 0x53) + 1);
    M2C_FIELD(arg0, s8 *, 0x5A) = 0;
}
