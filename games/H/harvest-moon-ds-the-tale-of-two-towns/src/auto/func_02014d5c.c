/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_0201460c();                              /* extern */
s32 func_0201467c();       /* extern */
M2C_UNK func_020281a8();             /* extern */

s32 func_02014d5c(void) {
    void *temp_r2;
    void *temp_r5;

    temp_r5 = func_0201460c();
    if (func_0201467c(2, 7, 8) != 0) {
        return 0;
    }
    func_020281a8(M2C_FIELD(temp_r5, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r5, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_020281a8(temp_r2 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
