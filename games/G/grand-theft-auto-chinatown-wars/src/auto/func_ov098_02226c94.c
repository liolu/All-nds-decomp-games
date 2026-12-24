/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */

void func_ov098_02226c94(void *arg0) {
    func_020af454();
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x15);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C7, 7, 1, 0, 1);
}
