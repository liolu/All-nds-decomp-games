#include "m2c.h"

M2C_UNK func_02010250();                            /* extern */
M2C_UNK func_02018ee8(); /* extern */
M2C_UNK func_02019478();                     /* extern */
M2C_UNK func_02019634();                         /* extern */
s32 func_020196a0();                                /* extern */

void func_0200f1cc(void) {
    s32 temp_r4;

    func_02010250();
    func_02018ee8(0, 0, 0, 0);
    temp_r4 = func_020196a0();
    func_02019478(1);
    func_02019634(temp_r4);
}
