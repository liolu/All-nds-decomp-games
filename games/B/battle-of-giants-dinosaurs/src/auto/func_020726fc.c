/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020726fc(void *arg0) {
    *(s32 *) 0x040005C0 = M2C_FIELD(arg0, s32 *, 0);
    *(s32 *) 0x040005C0 = M2C_FIELD(arg0, s32 *, 4);
    *(s32 *) 0x040005C0 = M2C_FIELD(arg0, s32 *, 8);
}
