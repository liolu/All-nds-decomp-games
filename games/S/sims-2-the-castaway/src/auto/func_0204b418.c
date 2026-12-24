#include "m2c.h"

M2C_UNK func_020aa00c(void *, M2C_UNK);             /* extern */

void func_0204b418(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 1)) {
        return;
    }
    func_020aa00c(arg0 + 0x10, 0);
    func_020aa00c(arg0 + 0x8C, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~1);
}
