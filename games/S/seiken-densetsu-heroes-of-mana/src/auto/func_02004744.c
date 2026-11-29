#include "m2c.h"

M2C_UNK func_0201157c(s32, M2C_UNK, s32, M2C_UNK);
M2C_UNK func_02011ae0(M2C_UNK);
M2C_UNK func_02011a50(s32);
s32 func_02011a10();

void func_02004744(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0201157c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_02011a10();
    func_02011ae0(1);
    func_02011a50(temp_r4);
}
