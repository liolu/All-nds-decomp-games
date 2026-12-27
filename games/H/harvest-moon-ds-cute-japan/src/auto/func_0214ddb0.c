/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214c3b4();                                /* extern */
M2C_UNK func_0214cfd0();                     /* extern */
s32 func_0214e988();                /* extern */
M2C_UNK func_0214e9b0();          /* extern */
extern M2C_UNK func_0214de1c;

void func_0214ddb0(void) {
    func_0214e9b0(7, &func_0214de1c);
    if (func_0214c3b4() != 0) {
        return;
    }
    if (func_0214e988(7, 1) != 0) {
        return;
    }
    do {
        func_0214cfd0(0x64);
    } while (func_0214e988(7, 1) == 0);
}
