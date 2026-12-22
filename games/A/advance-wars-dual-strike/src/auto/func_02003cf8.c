/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002edc();  /* extern */
M2C_UNK func_02002ee8(); /* extern */

void func_02003cf8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = arg2 & 0x1F;
    if (temp_r3 != 0) {
        func_02002ee8(arg0, arg1, arg2, 0x10);
        return;
    }
    func_02002edc(arg0, arg1, arg2, temp_r3);
}
