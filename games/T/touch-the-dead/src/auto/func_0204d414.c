/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02064b70();                 /* extern */

void func_0204d414(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
        func_02064b70(arg0, M2C_FIELD(arg0, s32 *, 4));
    }
}
