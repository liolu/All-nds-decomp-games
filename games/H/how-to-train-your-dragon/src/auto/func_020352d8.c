/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf9f0();                    /* extern */
extern M2C_UNK data_021090e0;

s32 func_020352d8(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(&data_021090e0, s32 *, 4) & arg0) {
        return 0;
    }
    func_020cf9f0(arg0, 0);
    M2C_FIELD(&data_021090e0, s32 *, 4) = (s32) (M2C_FIELD(&data_021090e0, s32 *, 4) | arg0);
    return 1;
}
