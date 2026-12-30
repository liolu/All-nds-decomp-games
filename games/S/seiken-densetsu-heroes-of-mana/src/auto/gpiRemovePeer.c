/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 ArrayDeleteAt(s32, s32);
void *ArrayNth(s32, s32);
s32 ArrayLength(s32);
s32 gpiSendServerBuddyMessage(void **, s32, s32, s32);
s32 gpiDestroyPeer(void **, void *);
s32 gsDebugFormat(void **, s32 *);
extern M2C_UNK data_ov123_020d63e8;
extern M2C_UNK data_ov123_020d63f8;
extern M2C_UNK data_ov123_020d64fc;
extern M2C_UNK data_ov123_020d6500;

void gpiRemovePeer(void **connection, void *peer) {
    s32 type;
    void *message;
    void *iconnection;
    void *cur;
    void *prev;

    iconnection = *connection;
    if (peer == NULL) {
        __msl_assertion_failed(&data_ov123_020d63e8, &data_ov123_020d63f8, 0, 0x213);
    }
    prev = M2C_FIELD(iconnection, void **, 0x434);
    if (prev == peer) {
        M2C_FIELD(iconnection, void **, 0x434) = (void *) M2C_FIELD(peer, void **, 0x3C);
        goto block_9;
    }
    cur = M2C_FIELD(prev, void **, 0x3C);
    if (cur != peer) {
    loop_5:
        if (cur == NULL) {
            __msl_assertion_failed(&data_ov123_020d64fc, &data_ov123_020d63f8, 0, 0x225);
            gsDebugFormat(connection, &data_ov123_020d6500);
            return;
        }
        prev = cur;
        cur  = M2C_FIELD(cur, void **, 0x3C);
        if (cur == peer) {
            goto block_8;
        }
        goto loop_5;
    }
block_8:
    M2C_FIELD(prev, void **, 0x3C) = (void *) M2C_FIELD(peer, void **, 0x3C);
block_9:
    if (ArrayLength(M2C_FIELD(peer, s32 *, 0x38)) != 0) {
        do {
            message = ArrayNth(M2C_FIELD(peer, s32 *, 0x38), 0);
            type    = M2C_FIELD(message, s32 *, 0x10);
            if (type < 0x64) {
                gpiSendServerBuddyMessage(connection, M2C_FIELD(peer, s32 *, 0xC), type,
                                          M2C_FIELD(message, s32 *, 0) + M2C_FIELD(message, s32 *, 0x14));
            }
            ArrayDeleteAt(M2C_FIELD(peer, s32 *, 0x38), 0);
        } while (ArrayLength(M2C_FIELD(peer, s32 *, 0x38)) != 0);
    }
    gpiDestroyPeer(connection, peer);
}
