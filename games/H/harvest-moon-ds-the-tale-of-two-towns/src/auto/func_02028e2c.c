/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026ab8();                     /* extern */
M2C_UNK func_02028be8();                            /* extern */
extern M2C_UNK data_0206029c;

void func_02028e2c(void) {
    if (M2C_FIELD(&data_0206029c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0206029c, u16 *, 0) = 1U;
    func_02028be8();
    M2C_FIELD(&data_0206029c, s32 *, 4) = 0;
    M2C_FIELD(&data_0206029c, s32 *, 8) = 0;
    func_02026ab8(0x10);
}
