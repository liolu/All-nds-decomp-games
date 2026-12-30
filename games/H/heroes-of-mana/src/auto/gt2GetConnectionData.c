#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
extern M2C_UNK data_ov123_020db52c;
extern M2C_UNK data_ov123_020db538;

s32 gt2GetConnectionData(void *connection) {
    if (connection == NULL) {
        __msl_assertion_failed(&data_ov123_020db52c, &data_ov123_020db538, 0, 0x1AA);
    }
    return M2C_FIELD(connection, s32 *, 0x40);
}
