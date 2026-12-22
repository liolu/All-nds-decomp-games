#include "m2c.h"

M2C_UNK func_0206b718();    /* extern */

void func_0209f8ac(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x124);
    if (M2C_FIELD(arg0, s32 *, 0x120) & 2) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x48) = 0x800;
    func_0206b718(temp_r4, 0x29, 2);
    M2C_FIELD(temp_r4, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xD0) | 0x8000);
}
