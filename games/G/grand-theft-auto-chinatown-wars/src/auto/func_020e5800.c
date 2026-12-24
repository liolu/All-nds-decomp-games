/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020e5800(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x5C1)  = 1;
    M2C_FIELD(arg0, s8 *, 0x5C4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x5C0)  = -1;
    M2C_FIELD(arg0, s16 *, 0x5C2) = 0xC8;
    func_01ff80c4((s32) (arg0 + 0x5BC), 0);
}
