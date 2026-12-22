/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005408();             /* extern */
void *func_020100ac();                              /* extern */
s32 func_0201011c();       /* extern */

s32 func_020107d8(void) {
    void *temp_r2;
    void *temp_r5;

    temp_r5 = func_020100ac();
    if (func_0201011c(2, 7, 8) != 0) {
        return 0;
    }
    func_02005408(M2C_FIELD(temp_r5, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r5, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_02005408(temp_r2 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
