#include "m2c.h"

s32 func_02009100();                         /* extern */
s32 func_02009524();                         /* extern */
M2C_UNK func_0200968c();                            /* extern */

void func_0200948c(M2C_UNK arg0) {
    if (func_02009524() != 0) {
        return;
    }
    do {

    } while (func_02009100(0) != 0);
    if (func_02009524(arg0) != 0) {
        return;
    }
    func_0200968c();
    if (func_02009524(arg0) != 0) {
        return;
    }
    do {
        func_02009100(1);
    } while (func_02009524(arg0) == 0);
}
