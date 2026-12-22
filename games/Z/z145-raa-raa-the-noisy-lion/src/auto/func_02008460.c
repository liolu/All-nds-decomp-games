/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02008104();                         /* extern */
s32 func_020084f8();                         /* extern */
M2C_UNK func_02008664();                            /* extern */

void func_02008460(M2C_UNK arg0) {
    if (func_020084f8() != 0) {
        return;
    }
    do {

    } while (func_02008104(0) != 0);
    if (func_020084f8(arg0) != 0) {
        return;
    }
    func_02008664();
    if (func_020084f8(arg0) != 0) {
        return;
    }
    do {
        func_02008104(1);
    } while (func_020084f8(arg0) == 0);
}
