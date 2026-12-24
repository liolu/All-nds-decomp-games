/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019d34();                            /* extern */
M2C_UNK func_0201a0a0();                      /* extern */
u32 func_0201a38c();                          /* extern */

void func_0201a1f8(void *arg0) {
    func_02019d34();
    if ((M2C_FIELD(arg0, u8 *, 4) != 0) && (M2C_FIELD(arg0, u8 *, 0x92E) != 0) && (func_0201a38c(arg0) > 1U)) {
        func_0201a0a0(arg0);
    }
}
