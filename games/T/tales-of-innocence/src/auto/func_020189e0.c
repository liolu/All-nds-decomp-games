/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02015de4();                   /* extern */
M2C_UNK func_02018a20();                            /* extern */

void func_020189e0(void *arg0, s32 arg1, s32 arg2) {
    func_02018a20();
    M2C_FIELD(arg0, s32 *, 0x80) = func_02015de4(0, arg2, arg1);
}
