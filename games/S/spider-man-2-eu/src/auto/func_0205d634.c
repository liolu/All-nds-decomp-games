/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205ce74();            /* extern */
s32 func_0205ce90();                         /* extern */
s32 func_0205d168();                             /* extern */

void func_0205d634(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_0205d168(arg1);
    if (arg0 == func_0205ce90(arg2)) {
        func_0205ce74(arg2, 0);
    }
    func_0205d168(temp_r4);
}
