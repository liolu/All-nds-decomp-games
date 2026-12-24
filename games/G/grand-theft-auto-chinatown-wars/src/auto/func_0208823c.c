/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073e78();                      /* extern */
M2C_UNK func_020880f0();                            /* extern */

void func_0208823c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_020880f0();
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02073e78(arg0);
}
