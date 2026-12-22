#include "m2c.h"

s32 func_0200fee4();                         /* extern */
s32 func_02010308();                         /* extern */
M2C_UNK func_02010470();                            /* extern */

void func_02010270(M2C_UNK arg0) {
    if (func_02010308() != 0) {
        return;
    }
    do {

    } while (func_0200fee4(0) != 0);
    if (func_02010308(arg0) != 0) {
        return;
    }
    func_02010470();
    if (func_02010308(arg0) != 0) {
        return;
    }
    do {
        func_0200fee4(1);
    } while (func_02010308(arg0) == 0);
}
