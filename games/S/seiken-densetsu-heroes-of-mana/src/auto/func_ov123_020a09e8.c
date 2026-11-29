#include "m2c.h"

M2C_UNK func_02027588(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK data_ov123_020d8d34;

void func_ov123_020a09e8(void *arg0, s16 arg1, s32 arg2) {
    func_02027588(arg0 + 6, &data_ov123_020d8d34, 2);
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
