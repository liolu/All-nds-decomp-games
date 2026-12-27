#include "m2c.h"

M2C_UNK func_02029a04();                            /* extern */
extern M2C_UNK data_020f3ed8;

void func_02016d10(void) {
    M2C_FIELD(&data_020f3ed8, s16 *, 8) = 6;
    func_02029a04();
}
