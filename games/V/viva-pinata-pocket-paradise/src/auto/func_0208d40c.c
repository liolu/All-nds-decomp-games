/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_0208d528();                         /* extern */

void func_0208d40c(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_01fff934();
    func_0208d528(arg1);
    func_01fff948(temp_r4);
}
