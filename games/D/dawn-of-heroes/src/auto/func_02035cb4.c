/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02035cd0();              /* extern */
M2C_UNK func_02035cd8();              /* extern */

void func_02035cb4(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_02035cd0(&sp0, arg1 + 0x20);
    func_02035cd8(arg0, &sp0);
}
