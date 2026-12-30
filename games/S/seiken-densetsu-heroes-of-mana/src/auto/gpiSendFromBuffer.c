/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 memmove(s32, s32, s32);
s32 gpiSendData(s32, s32, s32, s32, s32 *, s32 *, s32);
extern M2C_UNK data_ov123_020d594c;
extern M2C_UNK data_ov123_020d5964;
extern M2C_UNK data_ov123_020d5970;
extern M2C_UNK data_ov123_020d597c;
extern M2C_UNK data_ov123_020d5988;

s32 gpiSendFromBuffer(s32 connection, s32 socket, void *buffer, s32 *connClosed, s32 clipSent, s32 id) {
    void *outputBuffer;
    s32 closed;
    s32 sent;
    s32 total;
    s32 remaining;
    s32 *outClosed;
    s32 data;
    s32 pos;
    s32 len;
    s32 result;

    outputBuffer = buffer;
    outClosed    = connClosed;
    if (buffer == NULL) {
        __msl_assertion_failed(&data_ov123_020d594c, &data_ov123_020d5964, 0, 0x1B9);
    }
    total     = 0;
    len       = M2C_FIELD(outputBuffer, s32 *, 8);
    pos       = M2C_FIELD(outputBuffer, s32 *, 0xC);
    data      = M2C_FIELD(outputBuffer, s32 *, 0);
    remaining = len - pos;
    if (remaining == 0) {
        return 0;
    }
loop_4:
    result = gpiSendData(connection, socket, data + (pos + total), remaining, &closed, &sent, id);
    if (result != 0) {
        return result;
    }
    if (sent != 0) {
        total += sent;
        remaining -= sent;
    }
    if ((sent == 0) || (remaining == 0)) {
        if (clipSent != 0) {
            if (total > 0) {
                memmove(data, data + total, remaining + 1);
                len -= total;
            }
        } else {
            pos += total;
        }
        if (len < 0) {
            __msl_assertion_failed(&data_ov123_020d5970, &data_ov123_020d5964, 0, 0x1DE);
        }
        if (pos < 0) {
            __msl_assertion_failed(&data_ov123_020d597c, &data_ov123_020d5964, 0, 0x1DF);
        }
        if (pos > len) {
            __msl_assertion_failed(&data_ov123_020d5988, &data_ov123_020d5964, 0, 0x1E0);
        }
        M2C_FIELD(outputBuffer, s32 *, 8)   = len;
        M2C_FIELD(outputBuffer, s32 *, 0xC) = pos;
        if (outClosed != NULL) {
            *outClosed = closed;
        }
        return 0;
    }
    goto loop_4;
}
