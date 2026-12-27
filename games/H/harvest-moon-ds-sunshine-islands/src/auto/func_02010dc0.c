#include "m2c.h"

M2C_UNK func_02019478();                     /* extern */
M2C_UNK func_02019634();                         /* extern */
s32 func_020196a0();                                /* extern */

void func_02010dc0(void) {
    s32 temp_r4;

    temp_r4 = func_020196a0();
    func_02019478(1);
    func_02019634(temp_r4);
}
