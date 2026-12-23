/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02089e1c();            /* extern */

void func_02088a6c(void *arg0) {
    func_02089e1c(arg0, 0, 0);
    func_02089e1c(arg0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x93) = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), s32 *, 0x64);
    M2C_FIELD(arg0, s8 *, 0x95) = 0;
}
