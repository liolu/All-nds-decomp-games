/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02087c40();
void func_02087318(void *arg0) {
    if (M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x18), u8 *, 0x96) != 0) {
        func_02087c40((s32) arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 4;
}
