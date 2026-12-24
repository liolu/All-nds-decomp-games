/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020010d4(M2C_UNK);                     /* extern */
u32 func_020010e4();                                /* extern */
M2C_UNK func_02001cfc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0200f4cc(M2C_UNK);                     /* extern */

void func_0201190c(void) {
    u32 temp_r0;

    temp_r0 = func_020010e4();
    if (temp_r0 < 2U) {
        return;
    }
    if (temp_r0 > 0x12U) {
        return;
    }
    func_02001cfc(0, 0x3F, 1);
    func_02001cfc(1, 0x3F, 1);
    func_0200f4cc(1);
    func_020010d4(0x15);
}
