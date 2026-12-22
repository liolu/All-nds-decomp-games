/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004730();                                /* extern */
M2C_UNK func_02004744();                         /* extern */
M2C_UNK func_02005f34();                     /* extern */

void func_02005850(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02004730();
    func_02005f34(arg1);
    func_02004744(temp_r4);
}
