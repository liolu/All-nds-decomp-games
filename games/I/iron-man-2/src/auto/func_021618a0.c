/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b110();                            /* extern */
M2C_UNK func_0216b1c4();              /* extern */
extern M2C_UNK data_021b5860;
extern M2C_UNK func_021618c8;

void func_021618a0(void) {
    func_0216b110();
    M2C_FIELD(&data_021b5860, s32 *, 0) = 0;
    M2C_FIELD(&data_021b5860, s32 *, 4) = 0;
    func_0216b1c4(0xE, &func_021618c8);
    M2C_FIELD(&data_021b5860, s32 *, 8) = 0;
}
