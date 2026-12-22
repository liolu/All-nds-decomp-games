/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e6c();              /* extern */
s32 func_0200e5bc();                                /* extern */
extern M2C_UNK data_020f02ec;

s32 func_0200e5d8(void) {
    s32 temp_r0;

    temp_r0 = func_0200e5bc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02003e6c(M2C_FIELD(M2C_FIELD(&data_020f02ec, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_020f02ec, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
