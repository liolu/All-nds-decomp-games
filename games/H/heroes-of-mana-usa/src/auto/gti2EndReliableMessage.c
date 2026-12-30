/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
void *ArrayNth(s32, s32);
s32 ArrayLength(s32);
s32 gti2ConnectionSendData(void *, s32, s32);
extern M2C_UNK data_ov123_020db530;
extern M2C_UNK data_ov123_020db538;

s32 gti2EndReliableMessage(void *connection) {
    s32 count;
    void *info;

    count = ArrayLength(M2C_FIELD(connection, s32 *, 0x60));
    if (count <= 0) {
        __msl_assertion_failed(&data_ov123_020db530, &data_ov123_020db538, 0, 0x475);
    }
    info = ArrayNth(M2C_FIELD(connection, s32 *, 0x60), count - 1);
    if (gti2ConnectionSendData(connection, M2C_FIELD(connection, s32 *, 0x50) + M2C_FIELD(info, s32 *, 0),
                               M2C_FIELD(info, s32 *, 4)) == 0) {
        return 0;
    }
    M2C_FIELD(connection, s32 *, 0x90) = 0;
    return 1;
}
