#include "m2c.h"

s32 func_02009388();                         /* extern */
s32 func_020097ac();                         /* extern */
M2C_UNK func_02009914();                            /* extern */

void func_02009714(M2C_UNK arg0) {
    if (func_020097ac() != 0) {
        return;
    }
    do {

    } while (func_02009388(0) != 0);
    if (func_020097ac(arg0) != 0) {
        return;
    }
    func_02009914();
    if (func_020097ac(arg0) != 0) {
        return;
    }
    do {
        func_02009388(1);
    } while (func_020097ac(arg0) == 0);
}
