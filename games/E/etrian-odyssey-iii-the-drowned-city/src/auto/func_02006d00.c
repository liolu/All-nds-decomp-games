/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020069a4();                         /* extern */
s32 func_02006d98();                         /* extern */
M2C_UNK func_02006f04();                            /* extern */

void func_02006d00(M2C_UNK arg0) {
    if (func_02006d98() != 0) {
        return;
    }
    do {

    } while (func_020069a4(0) != 0);
    if (func_02006d98(arg0) != 0) {
        return;
    }
    func_02006f04();
    if (func_02006d98(arg0) != 0) {
        return;
    }
    do {
        func_020069a4(1);
    } while (func_02006d98(arg0) == 0);
}
