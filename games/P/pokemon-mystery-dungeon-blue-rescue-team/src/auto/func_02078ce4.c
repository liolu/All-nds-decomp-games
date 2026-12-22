/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02077dec();                     /* extern */
s32 func_02078c10();                                /* extern */
s32 func_02079ca0();                /* extern */
M2C_UNK func_02079cc8();          /* extern */
extern M2C_UNK func_02078d50;

void func_02078ce4(void) {
    func_02079cc8(7, &func_02078d50);
    if (func_02078c10() == 0) {
        return;
    }
    if (func_02079ca0(7, 1) != 0) {
        return;
    }
    do {
        func_02077dec(0x64);
    } while (func_02079ca0(7, 1) == 0);
}
