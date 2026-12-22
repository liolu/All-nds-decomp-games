#include "m2c.h"

s32 func_02066628();                         /* extern */
s32 func_0206663c();                         /* extern */
M2C_UNK func_02066900();            /* extern */
M2C_UNK func_02066958();           /* extern */

void func_02085d54(void) {
    s32 temp_r4;

    func_02066900(0, 0);
    temp_r4 = func_02066628(0);
    func_02066958(0, temp_r4, func_0206663c(0));
}
