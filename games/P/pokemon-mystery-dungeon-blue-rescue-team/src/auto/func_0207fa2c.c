/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020770cc();              /* extern */
s32 func_0207fa88();                                /* extern */
extern void *data_02137ccc;

s32 func_0207fa2c(void) {
    s32 temp_r0;

    temp_r0 = func_0207fa88();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020770cc(M2C_FIELD(data_02137ccc, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_02137ccc, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
