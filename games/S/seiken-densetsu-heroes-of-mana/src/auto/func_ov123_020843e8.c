#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
extern M2C_UNK data_ov123_020d6dac;
extern M2C_UNK data_ov123_020d6db8;

s32 func_ov123_020843e8(void *arg0) {
    if (arg0 == NULL) {
        func_02023580(&data_ov123_020d6dac, &data_ov123_020d6db8, 0, 0x1A3);
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}
