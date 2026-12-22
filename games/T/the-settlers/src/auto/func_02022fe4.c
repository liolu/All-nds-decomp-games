#include "m2c.h"

M2C_UNK func_0201cd7c();                /* extern */
M2C_UNK func_02083a8c();       /* extern */

void func_02022fe4(void *arg0, M2C_UNK arg1) {
    func_02083a8c(arg1, arg0 + 4, 4);
    func_02083a8c(arg1, arg0 + 8, 4);
    func_02083a8c(arg1, arg0 + 0xC, 4);
    func_02083a8c(arg1, arg0 + 0x10, 4);
    func_02083a8c(arg1, arg0 + 0x1C, 4);
    func_02083a8c(arg1, arg0 + 0x20, 4);
    func_02083a8c(arg1, arg0 + 0x24, 4);
    func_0201cd7c(M2C_FIELD(arg0, s32 *, 0x28), arg1);
}
