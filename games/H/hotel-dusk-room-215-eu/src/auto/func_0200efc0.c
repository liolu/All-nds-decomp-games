#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0200f478();                         /* extern */
M2C_UNK func_0205b7f0();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_0200efc0(void *arg0) {
    s32 temp_r4;

    func_0200f478(arg0 + 0xA0);
    func_0205b7f0(arg0 + 0x2C);
    if (M2C_FIELD(arg0, s16 *, 0xA) == 1) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r4 != 0) {
            func_0208a708(temp_r4);
            func_02004fc4(temp_r4);
        }
    }
    return 1;
}
