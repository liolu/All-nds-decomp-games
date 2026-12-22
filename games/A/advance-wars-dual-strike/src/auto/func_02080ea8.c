/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207c7f4();                                /* extern */
M2C_UNK func_020da54c();               /* extern */
extern M2C_UNK data_022bfc08;
extern M2C_UNK data_022ce0f0;

void func_02080ea8(void) {
    if (M2C_FIELD(&data_022ce0f0, u8 *, 0x631) == func_0207c7f4()) {
        return;
    }
    func_020da54c(M2C_FIELD(&data_022ce0f0, u8 *, 0x633), &data_022bfc08);
}
