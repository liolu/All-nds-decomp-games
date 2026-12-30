/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 memcpy(s32, s32, s32);
s32 strlen(s32);
extern M2C_UNK data_ov123_020db43c;
extern M2C_UNK data_ov123_020db46c;

void gti2BufferWriteData(void *buffer, s32 data, s32 length) {
    s32 len;

    len = length;
    if (data == 0) {
        return;
    }
    if (len == 0) {
        return;
    }
    if (len == -1) {
        len = strlen(data);
    }
    if ((s32) (M2C_FIELD(buffer, s32 *, 8) + len) > (s32) M2C_FIELD(buffer, s32 *, 4)) {
        __msl_assertion_failed(&data_ov123_020db46c, &data_ov123_020db43c, 0, 0x40);
    }
    memcpy(M2C_FIELD(buffer, s32 *, 0) + M2C_FIELD(buffer, s32 *, 8), data, len);
    M2C_FIELD(buffer, s32 *, 8) += len;
}
