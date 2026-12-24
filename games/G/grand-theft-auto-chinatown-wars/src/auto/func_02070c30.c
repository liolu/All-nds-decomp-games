/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */

void func_02070c30(void *arg0, s32 arg1, s32 arg2) {
    func_0200c408(M2C_FIELD(arg0, s32 *, 0));
    func_0200c408(M2C_FIELD(arg0, s32 *, 4), arg1, arg2);
    func_0200c408(M2C_FIELD(arg0, s32 *, 8), arg1, arg2);
}
