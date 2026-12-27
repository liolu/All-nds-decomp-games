/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e958();   /* extern */
M2C_UNK func_0202ea44();            /* extern */
s32 func_020357ec();       /* extern */

void func_02035d24(M2C_UNK arg0) {
    func_0202ea44(arg0, 9);
    func_0202e958(arg0, 4, 5);
    if (func_020357ec(2, 0, 0) > 0) {
        func_0202e958(arg0, 3, 0x10);
    }
    if (func_020357ec(1, 0, 0) > 0) {
        func_0202e958(arg0, 2, 0xF);
    }
    if (func_020357ec(4, 0, 0) > 0) {
        func_0202e958(arg0, 1, 0xE);
    }
    if (func_020357ec(3, 0, 0) <= 0) {
        return;
    }
    func_0202e958(arg0, 0, 0xD);
}
