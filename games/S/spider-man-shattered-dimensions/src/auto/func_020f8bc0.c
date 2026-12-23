/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038960();                         /* extern */
M2C_UNK func_02039644();                         /* extern */

void func_020f8bc0(void *arg0) {
    func_02039644(arg0 + 0xC);
    M2C_FIELD(arg0, s8 *, 4) = 0;
    func_02038960(0);
    M2C_FIELD(arg0, s8 *, 5) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        M2C_FIELD(arg0, u8 *, 0x38) = 0U;
    }
    M2C_FIELD(arg0, s8 *, 9) = 0;
}
