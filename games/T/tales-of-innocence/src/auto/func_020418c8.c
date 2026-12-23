/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046d5c();                            /* extern */
M2C_UNK func_02046e10();              /* extern */
extern M2C_UNK data_02107400;
extern M2C_UNK func_020418e8;

void func_020418c8(void) {
    func_02046d5c();
    func_02046e10(0xE, &func_020418e8);
    M2C_FIELD(&data_02107400, s32 *, 4) = 0;
}
