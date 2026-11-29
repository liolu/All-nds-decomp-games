#include "m2c.h"

s32 func_ov123_020779d4(s32, M2C_UNK, M2C_UNK *);   /* extern */
M2C_UNK func_ov123_02098290();                      /* extern */
extern M2C_UNK data_ov123_020d8bec;
extern void *data_ov123_020dcdb4;

s32 func_ov123_020983d4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_ov123_020779d4(M2C_FIELD(data_ov123_020dcdb4, s32 *, 4), arg0, &data_ov123_020d8bec);
    func_ov123_02098290();
    return temp_r4;
}
