#include "m2c.h"

M2C_UNK func_02089e8c();                         /* extern */
M2C_UNK func_02094928();                         /* extern */
M2C_UNK func_02097188();                         /* extern */

void func_02052174(void *arg0, s32 arg1) {
    func_02097188(arg0 + 0x60C);
    func_02094928((arg1 * 0x340) + (arg0 + 0x8A4));
    func_02089e8c((arg1 * 0x130) + (arg0 + 0x1BC));
    M2C_FIELD(arg0, s8 *, 2) = 1;
}
