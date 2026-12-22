/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02075934(); /* extern */
M2C_UNK func_02075e54();                            /* extern */
extern M2C_UNK func_02075e4c;

s32 func_020758f8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02075934(arg0, arg1, &func_02075e4c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02075e54();
    return sp0;
}
