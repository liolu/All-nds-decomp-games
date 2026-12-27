/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02131058();    /* extern */
M2C_UNK func_021310cc();             /* extern */

void func_02130ce8(M2C_UNK arg0, void *arg1) {
    func_021310cc(arg1, arg0);
    M2C_FIELD(arg1, s8 *, 0xD) = 0;
    func_02131058(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
