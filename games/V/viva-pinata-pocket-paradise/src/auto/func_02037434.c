/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba70();     /* extern */
M2C_UNK func_02083a18();                            /* extern */

void func_02037434(s32 arg0) {
    func_02083a18();
    func_01ffba70(arg0, arg0 + 0x2C, 0x28000, 0x28000, 0x28000);
}
