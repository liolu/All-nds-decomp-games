/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214bb7c();                            /* extern */
s32 func_0214cf60();                                /* extern */
M2C_UNK func_0214cf74();                         /* extern */

void func_0214bc70(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0214cf60();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0214bb7c();
    func_0214cf74(temp_r4);
}
