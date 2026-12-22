/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
M2C_UNK func_020be8e8();                     /* extern */

void func_020be204(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020bcd5c();
    func_020be8e8(arg1);
    func_020bcd70(temp_r4);
}
