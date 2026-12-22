#include "m2c.h"

M2C_UNK func_020bc610();                     /* extern */
M2C_UNK func_020bd220();                     /* extern */
s32 func_020d4dd0();                                /* extern */

void func_020cf828(M2C_UNK arg0) {
    if (func_020d4dd0() == 0) {
        return;
    }
    func_020bc610(arg0);
    func_020bd220(arg0);
}
