/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110e3c(); /* extern */
extern M2C_UNK data_021f37b8;
extern M2C_UNK func_02122848;
extern M2C_UNK func_02122854;
extern M2C_UNK func_02122860;

s32 func_0212286c(void) {
    if (M2C_FIELD(&data_021f37b8, s32 *, 8) == 0) {
        M2C_FIELD(&data_021f37b8, s32 *, 8) = func_02110e3c(8, 0x64, 2, &func_02122848, &func_02122854, &func_02122860);
    }
    return M2C_FIELD(&data_021f37b8, s32 *, 8);
}
