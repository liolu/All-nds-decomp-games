/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 ArrayLength(s32);
s32 gpiSendData(s32, s32, s32, s32, s32 *, s32 *, s32 *);
s32 gpiAppendStringToBufferLen(s32, void *, s32, s32);
extern M2C_UNK data_ov123_020d5964;
extern M2C_UNK data_ov123_020d5a60;
extern M2C_UNK kGpPeerSendTag;

s32 gpiSendOrBufferStringLen(s32 connection, void *peer, s32 string, s32 length) {
    s32 connClosed;
    s32 sent;
    s32 result;
    s32 result2;
    s32 total;
    s32 remaining;

    remaining = length;
    if (M2C_FIELD(peer, s32 *, 0x28) == 0) {
        __msl_assertion_failed(&data_ov123_020d5a60, &data_ov123_020d5964, 0, 0xFB);
    }
    total = 0;
    if (remaining == 0) {
        return 0;
    }
    if (((M2C_FIELD(peer, s32 *, 0x30) - M2C_FIELD(peer, s32 *, 0x34)) == 0) &&
        (ArrayLength(M2C_FIELD(peer, s32 *, 0x38)) == 0)) {
    loop_7:
        result2 =
            gpiSendData(connection, M2C_FIELD(peer, s32 *, 8), string + total, remaining, &connClosed, &sent, &kGpPeerSendTag);
        if (result2 != 0) {
            return result2;
        }
        if (sent != 0) {
            total += sent;
            remaining -= sent;
        }
        if ((sent == 0) || (remaining == 0)) {
            goto block_13;
        }
        goto loop_7;
    }
block_13:
    if (remaining != 0) {
        result = gpiAppendStringToBufferLen(connection, peer + 0x28, string + total, remaining);
        if (result != 0) {
            return result;
        }
    }
    return 0;
}
