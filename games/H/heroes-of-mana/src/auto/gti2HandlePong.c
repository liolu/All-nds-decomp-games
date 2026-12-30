/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct B4 {
    u8 b[4];
} B4;

typedef union U4 {
    B4 b;
    s32 v;
} U4;

typedef struct Obj {
    u8 pad[0x34];
    s32 f34;
} Obj;

s32 memcmp(void *, void *, s32);
s32 current_time(void);
s32 gti2PingCallback(Obj *, s32);
extern u8 kGt2PongMagic[];

s32 gti2HandlePong(Obj *connection, u8 *data, s32 length) {
    U4 startTime;
    B4 *src;
    B4 *dst;

    if (connection->f34 == 0) {
        return 1;
    }
    if (length != 8) {
        return 1;
    }
    if (memcmp(data, kGt2PongMagic, 4) != 0) {
        return 1;
    }
    dst  = &startTime.b;
    src  = (B4 *) (data + 4);
    *dst = *src;
    if (gti2PingCallback(connection, current_time() - startTime.v) != 0) {
        return 1;
    }
    return 0;
}
