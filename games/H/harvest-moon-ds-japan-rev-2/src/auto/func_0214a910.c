#include "m2c.h"

M2C_UNK func_02141bc0();                            /* extern */
M2C_UNK func_021435f8(s32);                         /* extern */

void func_0214a910(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_02141bc0(arg0);
    }
    func_021435f8(M2C_FIELD(arg1, s32 *, 4));
}
