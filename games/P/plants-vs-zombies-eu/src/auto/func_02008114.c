/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02007db8();                         /* extern */
s32 func_020081ac();                         /* extern */
M2C_UNK func_02008318();                            /* extern */

void func_02008114(M2C_UNK arg0) {
    if (func_020081ac() != 0) {
        return;
    }
    do {

    } while (func_02007db8(0) != 0);
    if (func_020081ac(arg0) != 0) {
        return;
    }
    func_02008318();
    if (func_020081ac(arg0) != 0) {
        return;
    }
    do {
        func_02007db8(1);
    } while (func_020081ac(arg0) == 0);
}
