/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e6c();             /* extern */
void *func_0200e5ac();                              /* extern */
s32 func_0200e61c();       /* extern */

s32 func_0200ec88(void) {
    void *temp_r2;
    void *temp_r5;

    temp_r5 = func_0200e5ac();
    if (func_0200e61c(2, 7, 8) != 0) {
        return 0;
    }
    func_02003e6c(M2C_FIELD(temp_r5, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r5, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_02003e6c(temp_r2 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
