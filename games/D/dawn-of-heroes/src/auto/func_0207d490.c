/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206ce3c(); /* extern */
extern M2C_UNK data_020c594c;
extern M2C_UNK func_0207d46c;
extern M2C_UNK func_0207d478;
extern M2C_UNK func_0207d484;

s32 func_0207d490(void) {
    if (M2C_FIELD(&data_020c594c, s32 *, 4) == 0) {
        M2C_FIELD(&data_020c594c, s32 *, 4) = func_0206ce3c(8, 0x64, 2, &func_0207d46c, &func_0207d478, &func_0207d484);
    }
    return M2C_FIELD(&data_020c594c, s32 *, 4);
}
