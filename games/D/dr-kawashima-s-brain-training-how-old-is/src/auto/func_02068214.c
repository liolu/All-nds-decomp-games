#include "m2c.h"

M2C_UNK func_0208f630(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02068214(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x98) = arg1;
    if (arg1 != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        return;
    }
    func_0208f630(0, 0xD, 0);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}
