/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205ffec();              /* extern */
s32 func_020695c8();                                /* extern */
extern void *data_0219d30c;

s32 func_0206956c(void) {
    s32 temp_r0;

    temp_r0 = func_020695c8();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0205ffec(M2C_FIELD(data_0219d30c, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_0219d30c, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
