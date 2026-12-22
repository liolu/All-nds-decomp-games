/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020059c8();              /* extern */
s32 func_0200e908();                                /* extern */
extern M2C_UNK data_0207ca0c;

s32 func_0200e924(void) {
    s32 temp_r0;

    temp_r0 = func_0200e908();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020059c8(M2C_FIELD(M2C_FIELD(&data_0207ca0c, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_0207ca0c, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
