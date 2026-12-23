/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ed99c();                    /* extern */
extern M2C_UNK data_02146488;

s32 func_02043384(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(&data_02146488, s32 *, 4) & arg0) {
        return 0;
    }
    func_020ed99c(arg0, 0);
    M2C_FIELD(&data_02146488, s32 *, 4) = (s32) (M2C_FIELD(&data_02146488, s32 *, 4) | arg0);
    return 1;
}
