#include "m2c.h"

M2C_UNK func_0203f634();             /* extern */
M2C_UNK func_ov000_020d0504();       /* extern */

void func_0203f378(void *arg0, s8 arg1) {
    if (arg1 == 1) {
        func_0203f634(arg0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x29) = arg1;
    func_ov000_020d0504(arg0 + 4, 0);
}
