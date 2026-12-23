/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204ff4c();                            /* extern */
M2C_UNK func_02052790();                         /* extern */

void func_02013628(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_02052790(M2C_FIELD(arg0, s32 *, 4));
        func_0204ff4c();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
}
