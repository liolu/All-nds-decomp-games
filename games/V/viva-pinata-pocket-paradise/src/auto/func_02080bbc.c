/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02080aa8(); /* extern */
M2C_UNK func_02080b24();                 /* extern */

void func_02080bbc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02080b24(arg0, 3);
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_02080aa8(arg0, arg2, 0, arg3, 0x1000, 0);
}
