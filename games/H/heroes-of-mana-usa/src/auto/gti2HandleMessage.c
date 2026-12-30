/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Sess {
    u8 pad[0xc];
    s32 kind;
} Sess;

typedef struct Ctx {
    u8 pad[0x20];
    s32 f20;
    u8 pad2[8];
    s32 f2c;
} Ctx;

extern u8 data_ov123_020db524[];
Sess *gti2SocketFindConnection(Ctx *, s32, s32);
s32 gti2DumpCallback(Ctx *, Sess *, s32, s32, s32, u8 *, s32, s32);
s32 memcmp(const void *, const void *, s32);
s32 gti2UnrecognizedMessageCallback(Ctx *, s32, s32, u8 *, s32, s32 *);
s32 gti2SendClosedOnSocket(Ctx *, s32, s32);
s32 gti2NewIncomingConnection(Ctx *, Sess **, s32, s32);
s32 gti2SendClosed(Sess *);
s32 gti2HandleAppUnreliable(Sess *, u8 *, s32);
s32 gti2ConnectionCommunicationError(Sess *);
s32 gti2HandleReliableMessage(Sess *, s32, u8 *, s32);
s32 gti2HandleUnreliableMessage(Sess *, s32, u8 *, s32);

s32 gti2HandleMessage(Ctx *c, u8 *buf, s32 len, s32 a, s32 b) {
    Sess *sess;
    s32 flag;
    Sess *s2;
    s32 tmp;
    s32 r;
    s32 c0;
    sess = gti2SocketFindConnection(c, a, b);
    if (c->f2c != 0) {
        if (gti2DumpCallback(c, sess, a, b, 0, buf, len, 0) == 0) {
            return 0;
        }
    }
    if (len > 2 && memcmp(buf, data_ov123_020db524, 2) == 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    if (sess == 0) {
        if (gti2UnrecognizedMessageCallback(c, a, b, buf, len, &tmp) == 0) {
            return 0;
        }
        if (tmp != 0) {
            return 1;
        }
        if (flag == 0 || buf[2] != 1) {
            if (flag == 0 || buf[2] != 0x68) {
                if (gti2SendClosedOnSocket(c, a, b) == 0) {
                    return 0;
                }
            }
            return 1;
        } else {
            if (c->f20 == 0) {
                return 1;
            }
            r = gti2NewIncomingConnection(c, &sess, a, b);
            if (r != 0) {
                if (r != 5) {
                    if (gti2SendClosedOnSocket(c, a, b) == 0) {
                        return 0;
                    }
                }
                return 1;
            }
        }
    }
    s2 = sess;
    if (s2->kind == 7) {
        if (flag == 0 || buf[2] != 0x68) {
            if (gti2SendClosed(s2) == 0) {
                return 0;
            }
        }
        return 1;
    }
    if (flag != 0 && len >= 4) {
        if (memcmp(buf + 2, data_ov123_020db524, 2) == 0) {
            buf += 2;
            len -= 2;
            flag = 0;
        }
    }
    if (flag == 0) {
        return gti2HandleAppUnreliable(s2, buf, len) != 0;
    }
    c0 = buf[2];
    if (c0 < 0) {
        return gti2ConnectionCommunicationError(s2) != 0;
    }
    if (c0 < 8) {
        return gti2HandleReliableMessage(s2, c0, buf, len) != 0;
    }
    return gti2HandleUnreliableMessage(s2, c0, buf, len) != 0;
}
