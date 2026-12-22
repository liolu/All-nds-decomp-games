/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02029a8c();               /* extern */
s32 func_02029b80();                             /* extern */
s32 func_02029b88();                             /* extern */
s32 func_02038958();                                /* extern */

void func_0203f794(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_02038958();
    temp_r6 = func_02029b80(arg0);
    func_02029a8c(temp_r4, temp_r6, func_02029b88(arg0));
}
