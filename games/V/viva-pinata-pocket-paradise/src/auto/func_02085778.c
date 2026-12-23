/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02087b70();                      /* extern */
M2C_UNK func_02087b7c();            /* extern */

void func_02085778(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2F)  = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x40)  = 0x7F;
    M2C_FIELD(arg0, s8 *, 0x41)  = 0x7F;
    func_02087b70(arg0 + 0x1C);
    func_02087b7c(arg0 + 0x1C, 0x7F00, 1);
}
