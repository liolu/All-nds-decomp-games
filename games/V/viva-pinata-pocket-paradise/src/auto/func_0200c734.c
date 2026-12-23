/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02076308();                                /* extern */
M2C_UNK func_0208a918();                         /* extern */

void func_0200c734(void) {
loop_1:
    if (func_02076308() != 0) {
        goto loop_1;
    }
    func_0208a918(0);
    goto loop_1;
}
