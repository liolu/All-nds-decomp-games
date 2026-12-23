/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047644();                    /* extern */
extern M2C_UNK data_0210c600;

s32 func_0204b2f0(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(&data_0210c600, s32 *, 8) & arg0) {
        return 0;
    }
    func_02047644(arg0, 0);
    M2C_FIELD(&data_0210c600, s32 *, 8) = (s32) (M2C_FIELD(&data_0210c600, s32 *, 8) | arg0);
    return 1;
}
