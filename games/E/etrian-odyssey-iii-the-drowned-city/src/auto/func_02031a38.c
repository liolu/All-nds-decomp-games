/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031658();                      /* extern */
M2C_UNK func_02031830();                            /* extern */

void func_02031a38(void *arg0) {
    func_02031830();
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x80);
    func_02031658(arg0);
}
