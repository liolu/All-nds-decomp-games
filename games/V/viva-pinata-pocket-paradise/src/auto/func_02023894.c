/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020238b0();                 /* extern */

void func_02023894(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    func_020238b0(arg0, arg2);
}
