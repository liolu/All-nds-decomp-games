/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204fef8();                    /* extern */
s32 func_02052790();                             /* extern */

void func_02013610(void *arg0, s32 arg1) {
    func_0204fef8(func_02052790(M2C_FIELD(arg0, s32 *, 4)), arg1);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
}
