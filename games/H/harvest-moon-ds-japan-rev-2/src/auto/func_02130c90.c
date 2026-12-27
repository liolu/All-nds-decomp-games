/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213100c();             /* extern */
M2C_UNK func_02131058();    /* extern */
M2C_UNK func_021310cc();             /* extern */

void func_02130c90(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    func_021310cc(arg2, arg0);
    M2C_FIELD(arg2, s8 *, 0xD) = 1;
    func_0213100c(arg2, arg1);
    func_02131058(arg2, 0, 0);
    M2C_FIELD(arg2, s8 *, 0xC) = 0;
}
