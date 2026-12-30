#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
extern M2C_UNK data_ov123_020db50c;
extern M2C_UNK data_ov123_020db518;

s32 gt2GetConnectionData(void *connection) {
    if (connection == NULL) {
        __msl_assertion_failed(&data_ov123_020db50c, &data_ov123_020db518, 0, 0x1AA);
    }
    return M2C_FIELD(connection, s32 *, 0x40);
}
