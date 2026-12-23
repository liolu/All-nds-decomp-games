/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137548();                 /* extern */

void func_02137554(void *arg0, s32 arg1) {
    func_02137548(arg0, 5);
    M2C_FIELD(arg0, s32 *, 0x10F4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1100) = 0xF;
}
