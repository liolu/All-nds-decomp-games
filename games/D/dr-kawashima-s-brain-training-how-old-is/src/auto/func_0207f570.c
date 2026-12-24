/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006f18();                            /* extern */
s32 func_020162c0();                         /* extern */
M2C_UNK func_0207ed4c();                     /* extern */
s32 func_0207f4ac();                         /* extern */

void func_0207f570(M2C_UNK arg0, M2C_UNK arg1) {
    func_0207ed4c(2);
    if (func_020162c0(arg1) != 0) {
        func_0207ed4c(7);
        return;
    }
    if (func_0207f4ac(arg0) != 0) {
        return;
    }
    func_02006f18();
}
