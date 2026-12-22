#include "m2c.h"

M2C_UNK func_0200fb60();                /* extern */
extern M2C_UNK data_020ad4e0;

s32 func_0201e7ec(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & M2C_FIELD(&data_020ad4e0, s32 *, 8)) {
        return 0;
    }
    func_0200fb60(arg0, 0);
    M2C_FIELD(&data_020ad4e0, s32 *, 8) = (s32) (M2C_FIELD(&data_020ad4e0, s32 *, 8) | arg0);
    return 1;
}
