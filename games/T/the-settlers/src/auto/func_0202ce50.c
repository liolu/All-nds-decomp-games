#include "m2c.h"

M2C_UNK func_0202cea0();             /* extern */

void func_0202ce50(void *arg0, s32 arg1) {
    if (arg1 != M2C_FIELD(arg0, u16 *, 0xA54)) {
        return;
    }
    func_0202cea0(arg0, -1);
    M2C_FIELD(arg0, u16 *, 0xA54) = 0U;
}
