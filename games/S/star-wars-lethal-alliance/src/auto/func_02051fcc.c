#include "m2c.h"

M2C_UNK func_02062588();                            /* extern */
M2C_UNK func_0206265c();                            /* extern */
M2C_UNK func_0207d204();                         /* extern */
M2C_UNK func_02086e20();                            /* extern */

void func_02051fcc(void *arg0) {
    func_0206265c();
    func_02062588();
    func_02086e20();
    func_0207d204(M2C_FIELD(arg0, s32 *, 0x48));
    func_0207d204(M2C_FIELD(arg0, s32 *, 0x4C));
}
