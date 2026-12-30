#include "m2c.h"

s32 gpiSendTransferReply(s32, s32 *, s32, s32, s32);
s32 gpiValueForKey(s32, s32 *, s32 *, s32);
s32 sscanf(s32 *, s32 *, s32 *, s32 *, s32 *);
extern M2C_UNK kGpKeyXfer;
extern M2C_UNK kXferIdFormat;

typedef struct {
    u8 buf[0x40];
    s32 a;
    s32 b;
    s32 c;
    s32 pad;
} S;

void gpiRejectPeerTransfer(s32 connection, s32 peer, void *unused, s32 message) {
    S fields;

    if (gpiValueForKey(message, &kGpKeyXfer, fields.buf, 0x40) == 0) {
        return;
    }
    if (sscanf(fields.buf, &kXferIdFormat, &fields.a, &fields.b, &fields.c) != 3) {
        return;
    }
    gpiSendTransferReply(connection, &fields.a, peer, 2, 0);
}
