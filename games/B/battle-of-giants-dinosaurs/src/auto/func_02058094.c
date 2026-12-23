/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057ee8();                    /* extern */
M2C_UNK func_02057efc();                            /* extern */

void func_02058094(void *arg0, s32 arg1) {
    func_02057ee8(arg1 - *M2C_FIELD(arg0, s32 **, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_02057efc();
}
