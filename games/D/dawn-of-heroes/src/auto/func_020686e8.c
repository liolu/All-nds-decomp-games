/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206a45c();                         /* extern */
M2C_UNK func_0206a4b0();                         /* extern */
void *func_0206b1d4();                              /* extern */

void func_020686e8(s32 arg0) {
    if (M2C_FIELD(func_0206b1d4(), u8 *, 0x15) == 0) {
        func_0206a4b0(arg0);
        return;
    }
    func_0206a45c(arg0);
}
