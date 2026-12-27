#include "m2c.h"

M2C_UNK func_02043e90();           /* extern */

void func_02009520(void *arg0) {
    M2C_FIELD(arg0, s16 *, 6) = 0;
    func_02043e90(M2C_FIELD(arg0, s32 *, 8), 0, M2C_FIELD(arg0, u16 *, 4) * 0x28);
}
