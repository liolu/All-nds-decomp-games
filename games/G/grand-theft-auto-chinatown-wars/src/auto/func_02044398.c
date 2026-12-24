/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020443b0();                            /* extern */

void func_02044398(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x88) = (u16) (M2C_FIELD(arg0, u16 *, 0x88) & ~arg1);
    func_020443b0(arg0);
}
