/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    s32 a0, a4, a8, ac, a10, a14;
} S;
typedef struct {
    u8 pad[0x10];
    s32 v10;
    u8 pad2[0x24];
    s32 v38;
} T;

void __msl_assertion_failed(void *, void *, s32, s32);
s32 strlen(s32);
void ArrayAppend(s32, S *);
s32 time(s32);
s32 gpiAppendIntToBuffer(s32, S *, s32);
s32 gpiAppendStringToBuffer(s32, S *, void *);
s32 gpiAppendStringToBufferLen(s32, S *, s32, s32);
s32 gpiAppendCharToBuffer(s32, S *, s32);
extern u8 data_ov123_020dab48[];
extern u8 data_ov123_020dab58[];
extern u8 data_ov123_020dab98[];
extern u8 kGpKeyM2[];
extern u8 kGpKeyLen2[];
extern u8 kGpMsgKeyNewline[];

s32 gpiPeerAddMessage(s32 connection, T *peer, s32 type, s32 message) {
    S msg;
    S *fill;
    s32 length;
    s32 result;

    if (peer == NULL) {
        __msl_assertion_failed(data_ov123_020dab48, data_ov123_020dab58, 0, 0x340);
    }
    if (message == 0) {
        __msl_assertion_failed(data_ov123_020dab98, data_ov123_020dab58, 0, 0x341);
    }
    length    = strlen(message);
    fill      = &msg;
    fill->a0  = 0;
    fill->a4  = 0;
    fill->a8  = 0;
    fill->ac  = 0;
    fill->a10 = 0;
    fill->a14 = 0;
    msg.a10   = type;
    result    = gpiAppendStringToBuffer(connection, &msg, kGpKeyM2);
    if (result != 0) {
        return result;
    }
    result = gpiAppendIntToBuffer(connection, &msg, type);
    if (result != 0) {
        return result;
    }
    result = gpiAppendStringToBuffer(connection, &msg, kGpKeyLen2);
    if (result != 0) {
        return result;
    }
    result = gpiAppendIntToBuffer(connection, &msg, length);
    if (result != 0) {
        return result;
    }
    result = gpiAppendStringToBuffer(connection, &msg, kGpMsgKeyNewline);
    if (result != 0) {
        return result;
    }
    msg.a14 = msg.a8;
    result  = gpiAppendStringToBufferLen(connection, &msg, message, length);
    if (result != 0) {
        return result;
    }
    result = gpiAppendCharToBuffer(connection, &msg, 0);
    if (result != 0) {
        return result;
    }
    ArrayAppend(peer->v38, &msg);
    peer->v10 = time(0) + 0x12C;
    return 0;
}
