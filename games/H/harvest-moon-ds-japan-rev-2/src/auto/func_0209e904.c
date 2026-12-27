/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0209e5b0();           /* extern */
s32 func_0209e980();                         /* extern */
s32 func_0209e9c0();                                /* extern */

void func_0209e904(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0209e9c0();
    func_0209e5b0(arg0, temp_r4, arg1 + func_0209e980(arg0));
    func_0209e980(arg0);
}
