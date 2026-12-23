/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02076d8c();                /* extern */
extern M2C_UNK data_020cbd2c;

void func_02076d78(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020cbd2c, s32 *, 4) = arg1;
    M2C_FIELD(&data_020cbd2c, s32 *, 8) = arg2;
    func_02076d8c(arg0, arg3);
}
