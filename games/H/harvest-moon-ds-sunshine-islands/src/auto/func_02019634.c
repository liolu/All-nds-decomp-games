#include "m2c.h"

s32 func_020192a8();                         /* extern */
s32 func_020196cc();                         /* extern */
M2C_UNK func_02019834();                            /* extern */

void func_02019634(M2C_UNK arg0) {
    if (func_020196cc() != 0) {
        return;
    }
    do {

    } while (func_020192a8(0) != 0);
    if (func_020196cc(arg0) != 0) {
        return;
    }
    func_02019834();
    if (func_020196cc(arg0) != 0) {
        return;
    }
    do {
        func_020192a8(1);
    } while (func_020196cc(arg0) == 0);
}
