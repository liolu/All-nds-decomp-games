/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d6d78[];
extern u8 data_ov123_020d6d88[];
void __msl_assertion_failed(void *a, void *b, u32 c, s32 d);
void gti2CloseSocket(void *p);

typedef struct Sub {
    u8 p0[0x14];
    s32 f14;
    u8 p1[4];
    s32 f1c;
} Sub;

typedef struct Obj {
    u8 p0[8];
    Sub *sub;
    u8 p1[0x18];
    s32 f24;
    u8 p2[0xc];
    void (*fn)(void *, s32);
} Obj;

s32 gti2PingCallback(Obj *connection, s32 latency) {
    Sub *socket;

    if (connection == NULL) {
        __msl_assertion_failed(data_ov123_020d6d88, data_ov123_020d6d78, 0, 0xD9);
    }
    if (connection == NULL) {
        return 1;
    }
    if (connection->fn == NULL) {
        return 1;
    }
    connection->f24 += 1;
    connection->sub->f1c += 1;
    connection->fn(connection, latency);
    connection->f24 -= 1;
    connection->sub->f1c -= 1;
    if (connection->sub->f14 != 0 && connection->sub->f1c == 0) {
        gti2CloseSocket(connection->sub);
        return 0;
    }
    return 1;
}
