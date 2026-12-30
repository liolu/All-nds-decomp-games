#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
extern M2C_UNK data_ov123_020db50c;
extern M2C_UNK data_ov123_020db518;

s32 gt2GetConnectionData(void *arg0) {
    if (arg0 == NULL) {
        __msl_assertion_failed(&data_ov123_020db50c, &data_ov123_020db518, 0, 0x1AA);
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}
