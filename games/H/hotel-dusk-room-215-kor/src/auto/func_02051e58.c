#include "m2c.h"

M2C_UNK func_020893a4();                         /* extern */
M2C_UNK func_02094760();                         /* extern */
M2C_UNK func_02096fd0();                         /* extern */

void func_02051e58(void *arg0, s32 arg1) {
    func_02096fd0(arg0 + 0x60C);
    func_02094760((arg1 * 0x340) + (arg0 + 0x8A4));
    func_020893a4((arg1 * 0x130) + (arg0 + 0x1BC));
    M2C_FIELD(arg0, s8 *, 2) = 0;
}
