/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02004504();            /* extern */

void func_020044dc(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x64) <= arg1) {
        func_02004504(arg0, 7, 2);
    }
}
