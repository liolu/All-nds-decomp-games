#include "m2c.h"

M2C_UNK func_02089398();                         /* extern */
M2C_UNK func_02094754();                         /* extern */
M2C_UNK func_02096fb4();                         /* extern */

void func_02051e10(void *arg0, s32 arg1) {
    func_02096fb4(arg0 + 0x60C);
    func_02094754((arg1 * 0x340) + (arg0 + 0x8A4));
    func_02089398((arg1 * 0x130) + (arg0 + 0x1BC));
    M2C_FIELD(arg0, s8 *, 2) = 1;
}
