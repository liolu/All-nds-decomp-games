/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c78c();   /* extern */
M2C_UNK func_0202c878();            /* extern */
s32 func_0209f63c();                         /* extern */

void func_02031814(M2C_UNK arg0) {
    func_0202c878(arg0, 0xA);
    func_0202c78c(arg0, 6, 5);
    if (func_0209f63c(5) != 0) {
        func_0202c78c(arg0, 5, 0x19);
    }
    if (func_0209f63c(4) != 0) {
        func_0202c78c(arg0, 4, 0x18);
    }
    if (func_0209f63c(3) != 0) {
        func_0202c78c(arg0, 3, 0x17);
    }
    if (func_0209f63c(2) != 0) {
        func_0202c78c(arg0, 2, 0x16);
    }
    if (func_0209f63c(1) != 0) {
        func_0202c78c(arg0, 1, 0x15);
    }
    if (func_0209f63c(0) == 0) {
        return;
    }
    func_0202c78c(arg0, 0, 0x14);
}
