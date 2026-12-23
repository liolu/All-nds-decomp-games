/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010d94();             /* extern */
M2C_UNK func_02012d14();                    /* extern */

void func_020226dc(s32 arg0, void *arg1) {
    s32 sp0;

    func_02010d94(&sp0, M2C_FIELD(arg1, s32 *, 0x130), 0);
    func_02012d14(arg0, sp0);
}
