#include "m2c.h"

M2C_UNK func_02001fb4();                /* extern */
extern M2C_UNK data_02140f70;

void func_02077700(void) {
    func_02001fb4(0x60000, M2C_FIELD(&data_02140f70, s32 *, 0x18) * 3);
}
