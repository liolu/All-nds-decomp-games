/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91b0();              /* extern */
M2C_UNK func_02044258();                   /* extern */

void func_02044264(s32 arg0) {
    s32 sp0[2];

    func_02044258(sp0);
    func_01ff91b0(arg0, sp0);
}
