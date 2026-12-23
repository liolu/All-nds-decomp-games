/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013fa4();          /* extern */
M2C_UNK func_02016df4();              /* extern */
M2C_UNK func_02016e14();                 /* extern */

void func_020145c4(void *arg0, s32 arg1) {
    s32 sp0;

    func_02016e14(arg0, arg0 + 0x664);
    sp0 = M2C_FIELD(arg0, s32 *, 0x190);
    func_02013fa4(arg0 + 0x664, arg1, &sp0);
    func_02016df4(arg0, arg0 + 0x664);
}
