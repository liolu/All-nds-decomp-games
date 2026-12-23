/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034804();              /* extern */
M2C_UNK func_02034808();                   /* extern */
M2C_UNK func_0203480c();              /* extern */

void func_02024274(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_02034804(&sp0, 0);
    func_0203480c(arg0 + 0x690 + (arg1 * 4), &sp0);
    func_02034808(&sp0);
}
