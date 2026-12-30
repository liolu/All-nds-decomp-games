/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
extern M2C_UNK data_ov123_020db52c;
extern M2C_UNK data_ov123_020db538;

void gt2SetConnectionData(void *connection, s32 data) {
    if (connection == NULL) {
        __msl_assertion_failed(&data_ov123_020db52c, &data_ov123_020db538, 0, 0x1A3);
    }
    M2C_FIELD(connection, s32 *, 0x40) = data;
}
