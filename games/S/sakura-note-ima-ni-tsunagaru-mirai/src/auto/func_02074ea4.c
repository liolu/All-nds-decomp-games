#include "m2c.h"

M2C_UNK func_0207490c(); /* extern */
M2C_UNK func_02074990();        /* extern */

void func_02074ea4(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x394) <= 0) {
        func_0207490c(arg0, 0xE, arg1 * 0x28, 0xAD);
        return;
    }
    func_0207490c(arg0, 0xE, 0, 0);
    func_02074990(arg0, 0xE, arg1);
}
