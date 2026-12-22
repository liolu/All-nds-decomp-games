#include "m2c.h"

M2C_UNK func_02008b08();                            /* extern */
M2C_UNK func_02008c14();          /* extern */
extern M2C_UNK data_02084460;
extern M2C_UNK func_0200d8b4;

void func_0200d888(void) {
    func_02008b08();
    func_02008c14(0xE, &func_0200d8b4);
    M2C_FIELD(&data_02084460, s32 *, 4) = 0;
}
