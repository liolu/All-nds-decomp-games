/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0209f7a0();           /* extern */
s32 func_0209fb6c();                         /* extern */
s32 func_0209fbac();                                /* extern */

void func_0209faf0(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0209fbac();
    func_0209f7a0(arg0, temp_r4, arg1 + func_0209fb6c(arg0));
    func_0209fb6c(arg0);
}
