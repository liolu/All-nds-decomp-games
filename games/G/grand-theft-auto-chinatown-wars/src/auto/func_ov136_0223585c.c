/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov136_022358e0();                      /* extern */

void func_ov136_0223585c(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x20C) = (u8) (M2C_FIELD(arg0, u8 *, 0x20C) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x20C) == 5) {
        M2C_FIELD(arg0, u8 *, 0x20C) = 0U;
    }
    func_ov136_022358e0();
}
