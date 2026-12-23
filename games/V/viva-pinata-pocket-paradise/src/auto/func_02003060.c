/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020889dc();                    /* extern */

void func_02003060(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x24) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x26) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x14) = 0xFFFFF000;
    M2C_FIELD(arg0, s16 *, 0x16) = 0xFFFFF000;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    func_020889dc(0x0400006C, -0x10);
    func_020889dc(0x0400106C, -0x10);
}
