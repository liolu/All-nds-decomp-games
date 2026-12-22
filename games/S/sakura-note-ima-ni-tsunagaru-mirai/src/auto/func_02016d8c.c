#include "m2c.h"

M2C_UNK func_02010cd4();                            /* extern */
M2C_UNK func_02010de0();          /* extern */
extern M2C_UNK data_020a88a0;
extern M2C_UNK func_02016db8;

void func_02016d8c(void) {
    func_02010cd4();
    func_02010de0(0xE, &func_02016db8);
    M2C_FIELD(&data_020a88a0, s32 *, 4) = 0;
}
