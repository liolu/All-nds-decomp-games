/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02090dd0(void *arg0, u8 arg1) {
    M2C_FIELD((arg0 + (0x18 * arg1)), u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0x600);
    M2C_FIELD(arg0, u8 *, 0x600)                 = arg1;
    M2C_FIELD(arg0, u8 *, 0x601)                 = (u8) (M2C_FIELD(arg0, u8 *, 0x601) - 1);
}
