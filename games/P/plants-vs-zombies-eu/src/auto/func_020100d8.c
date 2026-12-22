/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005408();              /* extern */
s32 func_020100bc();                                /* extern */
extern M2C_UNK data_0210114c;

s32 func_020100d8(void) {
    s32 temp_r0;

    temp_r0 = func_020100bc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02005408(M2C_FIELD(M2C_FIELD(&data_0210114c, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_0210114c, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
