/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003f8c();                     /* extern */
M2C_UNK func_02005c3c();                            /* extern */
extern M2C_UNK data_020fe834;

void func_02005e70(void) {
    if (M2C_FIELD(&data_020fe834, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020fe834, u16 *, 0) = 1U;
    func_02005c3c();
    M2C_FIELD(&data_020fe834, s32 *, 4) = 0;
    M2C_FIELD(&data_020fe834, s32 *, 8) = 0;
    func_02003f8c(0x10);
}
