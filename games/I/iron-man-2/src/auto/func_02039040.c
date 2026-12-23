/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b984();                    /* extern */
extern M2C_UNK data_021b3328;

s32 func_02039040(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(&data_021b3328, s32 *, 4) & arg0) {
        return 0;
    }
    func_0216b984(arg0, 0);
    M2C_FIELD(&data_021b3328, s32 *, 4) = (s32) (M2C_FIELD(&data_021b3328, s32 *, 4) | arg0);
    return 1;
}
