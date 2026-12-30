/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef int s32;
typedef struct Obj {
    u8 p[0x1BC];
    s32 f1BC;
    s32 f1C0;
} Obj;
typedef struct St {
    s32 f0;
    u8 p4[4];
    s32 f8;
    s32 fC;
    s32 f10;
    u8 p14[4];
    u8 f18[0x10];
    u8 f28[8];
    s32 f30;
} St;
typedef struct Pair {
    s32 a;
    s32 b;
} Pair;
typedef struct Node {
    s32 a;
    s32 b;
    s32 c;
} Node;
extern s32 time(s32);
extern s32 goastrdup(s32);
extern void gpiSendBuddyMessage(void **, s32, s32, void *);
extern void gpiClipBufferToPosition(void **, void *);
extern s32 gpiReadMessageFromBuffer(void **, void *, s32 *, s32 *, s32 *);
extern s32 gpiSendFromBuffer(void **, s32, void *, s32 *, s32, void *);
extern s32 gpiRecvToBuffer(void **, s32, void *, s32 *, s32 *, void *);
extern s32 gpiAddCallback(void **, Pair, void *, s32, s32);
extern s32 gpiPeerSendMessages(void **, St *);
extern void gpiRejectPeerTransfer(void **, St *, s32, s32, s32, s32);
extern void gpiSetErrorString(void **, void *);
extern Node *DWCi_GsMalloc(s32);
extern u8 kGpPeerTag[];
extern u8 data_ov123_020dacb0[];
extern u8 data_ov123_020dacc0[];
s32 gpiProcessPeerConnected(void **connection, St *peer) {
    s32 bytesRead;
    s32 connClosed;
    Pair callback;
    s32 message;
    s32 type;
    s32 length;
    s32 result;
    Obj *iconnection;
    Node *arg;
    iconnection = (Obj *) *connection;
    if (peer->f30 != 0) {
        result = gpiSendFromBuffer(connection, peer->f8, peer->f28, &connClosed, 1, kGpPeerTag);
        if (connClosed != 0 || result != 0) {
            peer->f0 = 0x6A;
            return 0;
        }
    }
    if (peer->f30 == 0) {
        result = gpiPeerSendMessages(connection, peer);
        if (result != 0) {
            return result;
        }
        if (peer->f0 == 0x6A) {
            return 0;
        }
    }
    if (gpiRecvToBuffer(connection, peer->f8, peer->f18, &bytesRead, &connClosed, kGpPeerTag) != 0) {
        peer->f0 = 0x6A;
        return 0;
    }
    if (bytesRead > 0) {
        peer->f10 = time(0) + 0x12C;
    }
    for (;;) {
        result = gpiReadMessageFromBuffer(connection, peer->f18, &message, &type, &length);
        if (result != 0) {
            return result;
        }
        if (message != 0) {
            switch (type) {
                case 1:
                    callback = *(Pair *) &iconnection->f1BC;
                    if (callback.a != 0) {
                        arg = DWCi_GsMalloc(0xC);
                        if (arg == 0) {
                            gpiSetErrorString(connection, data_ov123_020dacb0);
                            return 1;
                        }
                        arg->a = peer->fC;
                        arg->c = goastrdup(message);
                        arg->b = time(0);
                        result = gpiAddCallback(connection, callback, arg, 0, 2);
                        if (result != 0) {
                            return result;
                        }
                    }
                    break;
                case 0x66:
                    gpiSendBuddyMessage(connection, peer->fC, 0x67, data_ov123_020dacc0);
                    break;
                case 0xC8:
                case 0xC9:
                case 0xCA:
                case 0xCB:
                case 0xCC:
                case 0xCD:
                case 0xCE:
                case 0xCF:
                case 0xD0:
                    gpiRejectPeerTransfer(connection, peer, type, *(s32 *) peer->f18, message, length);
                    break;
            }
            gpiClipBufferToPosition(connection, peer->f18);
        }
        if (message == 0) {
            if (connClosed != 0) {
                peer->f0 = 0x6A;
            }
            return 0;
        }
    }
}
