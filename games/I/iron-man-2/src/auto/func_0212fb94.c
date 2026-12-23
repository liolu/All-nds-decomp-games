/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020212e0();                 /* extern */
void *func_0202134c();                      /* extern */

void func_0212fb94(void *arg0) {
    func_020212e0(func_0202134c(M2C_FIELD(arg0, s32 *, 0x1D8) + 8, 0x4F4B5F5F), 1);
    M2C_FIELD(func_0202134c(M2C_FIELD(arg0, s32 *, 0x1D8) + 8, 0x5461624D), s8 *, 0x20) = 0;
}
