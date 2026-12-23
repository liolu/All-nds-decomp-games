#include "m2c.h"

M2C_UNK func_ov005_020c0f78();         /* extern */

void func_ov005_020bf528(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x20);
    func_ov005_020c0f78(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r2, s32 *, 0x74), M2C_FIELD(temp_r2, s32 *, 0x70));
}
