#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0200f0c8();                         /* extern */
M2C_UNK func_0205ab3c();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_0200ec20(void *arg0) {
    s32 temp_r4;

    func_0200f0c8(arg0 + 0xA0);
    func_0205ab3c(arg0 + 0x2C);
    if (M2C_FIELD(arg0, s16 *, 0xA) == 1) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r4 != 0) {
            func_02088ef4(temp_r4);
            func_02004f30(temp_r4);
        }
    }
    return 1;
}
