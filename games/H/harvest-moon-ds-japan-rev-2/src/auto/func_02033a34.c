/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c78c();   /* extern */
M2C_UNK func_0202c878();            /* extern */
s32 func_02033548();       /* extern */

void func_02033a34(M2C_UNK arg0) {
    func_0202c878(arg0, 9);
    func_0202c78c(arg0, 4, 5);
    if (func_02033548(2, 0, 0) > 0) {
        func_0202c78c(arg0, 3, 0x10);
    }
    if (func_02033548(1, 0, 0) > 0) {
        func_0202c78c(arg0, 2, 0xF);
    }
    if (func_02033548(4, 0, 0) > 0) {
        func_0202c78c(arg0, 1, 0xE);
    }
    if (func_02033548(3, 0, 0) <= 0) {
        return;
    }
    func_0202c78c(arg0, 0, 0xD);
}
