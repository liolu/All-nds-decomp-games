#include "m2c.h"

M2C_UNK func_0209b32c();                            /* extern */
extern M2C_UNK data_0210f388;

void func_0209a848(void) {
    func_0209b32c();
    M2C_FIELD(&data_0210f388, u8 *, 5) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 5) + 1);
}
