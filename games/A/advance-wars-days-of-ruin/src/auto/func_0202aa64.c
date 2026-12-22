#include "m2c.h"

M2C_UNK func_02008dbc();                /* extern */
extern M2C_UNK data_0213b2a0;

s32 func_0202aa64(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & M2C_FIELD(&data_0213b2a0, s32 *, 8)) {
        return 0;
    }
    func_02008dbc(arg0, 0);
    M2C_FIELD(&data_0213b2a0, s32 *, 8) = (s32) (M2C_FIELD(&data_0213b2a0, s32 *, 8) | arg0);
    return 1;
}
