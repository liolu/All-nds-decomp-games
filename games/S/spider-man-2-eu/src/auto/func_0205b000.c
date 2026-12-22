/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020578a4();                                /* extern */
M2C_UNK func_020578b8();                         /* extern */
M2C_UNK func_0205b5a0();                     /* extern */

void func_0205b000(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020578a4();
    func_0205b5a0(arg1);
    func_020578b8(temp_r4);
}
