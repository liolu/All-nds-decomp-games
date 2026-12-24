#include "m2c.h"

M2C_UNK func_020aa00c(void *, M2C_UNK);             /* extern */

void func_020493b8(void *arg0) {
    void **temp_r0;

    if (!(M2C_FIELD(arg0, s32 *, 0x10) & 1)) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x8A4);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x8A4) = NULL;
    }
    func_020aa00c(arg0 + 0x90, 0);
    func_020aa00c(arg0 + 0x14, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~1);
}
