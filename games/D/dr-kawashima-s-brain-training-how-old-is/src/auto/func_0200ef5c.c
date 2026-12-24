/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006184();              /* extern */
s32 func_0200efb0();                                /* extern */
extern void *data_020d8c8c;

s32 func_0200ef5c(void) {
    s32 temp_r0;

    temp_r0 = func_0200efb0();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02006184(M2C_FIELD(data_020d8c8c, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_020d8c8c, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
