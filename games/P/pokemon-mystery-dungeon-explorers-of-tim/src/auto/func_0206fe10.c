/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206e86c();                     /* extern */
s32 func_0206fd3c();                                /* extern */
s32 func_02070e04();                /* extern */
M2C_UNK func_02070e2c();          /* extern */
extern M2C_UNK func_0206fe7c;

void func_0206fe10(void) {
    func_02070e2c(7, &func_0206fe7c);
    if (func_0206fd3c() == 0) {
        return;
    }
    if (func_02070e04(7, 1) != 0) {
        return;
    }
    do {
        func_0206e86c(0x64);
    } while (func_02070e04(7, 1) == 0);
}
