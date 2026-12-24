/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov087_02226edc();
void func_ov087_02226994(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x438) > 0) {
        func_ov087_02226edc((s32) arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x434) = 0;
}
