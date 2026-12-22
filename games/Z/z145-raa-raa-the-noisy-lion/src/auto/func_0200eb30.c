/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020059c8();             /* extern */
void *func_0200e8f8();                              /* extern */
s32 func_0200e968();       /* extern */

s32 func_0200eb30(void) {
    void *temp_r2;
    void *temp_r5;

    temp_r5 = func_0200e8f8();
    if (func_0200e968(2, 7, 8) != 0) {
        return 0;
    }
    func_020059c8(M2C_FIELD(temp_r5, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r5, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_020059c8(temp_r2 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
