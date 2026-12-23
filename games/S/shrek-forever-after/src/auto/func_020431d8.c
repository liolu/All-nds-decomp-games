/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02042964();                      /* extern */
M2C_UNK func_02042970();            /* extern */

void func_020431d8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x29)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2B)  = 0;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0x7F;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 0x7F;
    func_02042964(arg0 + 0x18);
    func_02042970(arg0 + 0x18, 0x7F00, 1);
}
