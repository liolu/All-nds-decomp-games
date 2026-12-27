#include "m2c.h"

M2C_UNK func_02016b40();                     /* extern */
M2C_UNK func_02070b8c();             /* extern */

void func_0208d09c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s8 *, 0x40) = 0xE;
    func_02016b40(0);
    func_02070b8c(arg0 + 8, arg1);
}
