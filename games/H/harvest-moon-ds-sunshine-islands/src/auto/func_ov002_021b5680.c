#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */

void func_ov002_021b5680(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2E) == 0) {
        return;
    }
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u8 *, 0x2E)  = 0U;
}
