#include "m2c.h"

s32 func_02007f04();                         /* extern */
s32 func_02008328();                         /* extern */
M2C_UNK func_02008490();                            /* extern */

void func_02008290(M2C_UNK arg0) {
    if (func_02008328() != 0) {
        return;
    }
    do {

    } while (func_02007f04(0) != 0);
    if (func_02008328(arg0) != 0) {
        return;
    }
    func_02008490();
    if (func_02008328(arg0) != 0) {
        return;
    }
    do {
        func_02007f04(1);
    } while (func_02008328(arg0) == 0);
}
