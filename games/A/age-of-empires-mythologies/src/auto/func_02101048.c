/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02121f20();                         /* extern */

void func_02101048(s32 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    func_02121f20(*arg0);
    *arg3 += arg2;
    *arg0 += arg2;
}
