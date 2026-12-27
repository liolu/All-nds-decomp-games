#include "m2c.h"

M2C_UNK func_020c6f00();                            /* extern */
M2C_UNK func_020c700c();          /* extern */
extern M2C_UNK data_02273ac0;
extern M2C_UNK func_020b8be4;

void func_020b8bb8(void) {
    func_020c6f00();
    func_020c700c(0xE, &func_020b8be4);
    M2C_FIELD(&data_02273ac0, s32 *, 4) = 0;
}
