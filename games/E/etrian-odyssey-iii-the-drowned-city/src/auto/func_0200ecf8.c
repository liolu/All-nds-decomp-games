/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e6c();             /* extern */
void *func_0200e5ac();                              /* extern */
s32 func_0200e61c();       /* extern */

s32 func_0200ecf8(void) {
    s32 var_r6;
    u16 temp_r6;
    void *temp_r0;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r4;

    temp_r4 = func_0200e5ac();
    if (func_0200e61c(2, 7, 8) != 0) {
        return 0;
    }
    func_02003e6c(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_02003e6c(temp_r2 + 0x188, 2);
    temp_r2_2 = M2C_FIELD(temp_r4, void **, 4);
    var_r6    = 1;
    if (M2C_FIELD(temp_r2_2, u16 *, 0x188) != 0) {
        var_r6 = 0;
    }
    func_02003e6c(temp_r2_2 + 0x3E, 2);
    temp_r0 = M2C_FIELD(temp_r4, void **, 4);
    temp_r6 = M2C_FIELD(temp_r0, u16 *, 0x3E);
    if (var_r6 != 1) {
        return ((temp_r6 + 0x51) & ~0x1F) * 2;
    }
    func_02003e6c(temp_r0 + 0xF8, 2);
    return ((((temp_r6 + 0xC) * M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0xF8)) + 0x29) & ~0x1F) * 2;
}
