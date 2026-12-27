#include "m2c.h"

M2C_UNK func_020227fc(s32, s32, void *);            /* extern */

void func_02022ca8(void *arg0) {
    func_020227fc(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x224), arg0 + 0x220);
}
