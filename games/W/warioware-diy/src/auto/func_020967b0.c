#include "m2c.h"

s32 func_02096424();                         /* extern */
s32 func_02096848();                         /* extern */
M2C_UNK func_020969b0();                            /* extern */

void func_020967b0(M2C_UNK arg0) {
    if (func_02096848() != 0) {
        return;
    }
    do {

    } while (func_02096424(0) != 0);
    if (func_02096848(arg0) != 0) {
        return;
    }
    func_020969b0();
    if (func_02096848(arg0) != 0) {
        return;
    }
    do {
        func_02096424(1);
    } while (func_02096848(arg0) == 0);
}
