/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006184();                    /* extern */
M2C_UNK func_02007a80();               /* extern */
s32 func_0200efb0();                                /* extern */
void *func_0200efcc();                              /* extern */

s32 func_0200f864(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_0200efcc();
    temp_r0 = func_0200efb0();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_02006184(M2C_FIELD(temp_r4, s32 *, 4), 0x7B8);
    func_02007a80(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7B8);
    return 0;
}
