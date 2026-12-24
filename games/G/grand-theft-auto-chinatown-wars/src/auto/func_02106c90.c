/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210884c();                         /* extern */
M2C_UNK func_021088a0();                         /* extern */
void *func_021095c4();                              /* extern */

void func_02106c90(s32 arg0) {
    if (M2C_FIELD(func_021095c4(), u8 *, 0x15) == 0) {
        func_021088a0(arg0);
        return;
    }
    func_0210884c(arg0);
}
