#include "m2c.h"

M2C_UNK func_02009d34();                            /* extern */
M2C_UNK func_02009e40();          /* extern */
extern M2C_UNK data_02130640;
extern M2C_UNK func_02010e94;

void func_02010e68(void) {
    func_02009d34();
    func_02009e40(0xE, &func_02010e94);
    M2C_FIELD(&data_02130640, s32 *, 4) = 0;
}
