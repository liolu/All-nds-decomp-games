/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */
M2C_UNK func_020089e8();                     /* extern */

void func_02008364(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02006e9c();
    func_020089e8(arg1);
    func_02006eb0(temp_r4);
}
