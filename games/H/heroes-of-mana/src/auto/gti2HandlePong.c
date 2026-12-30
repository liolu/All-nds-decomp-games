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
extern u8 data_ov123_020db548[];

s32 gti2HandlePong(Obj *arg0, u8 *arg1, s32 arg2) {
    U4 u;
    B4 *s;
    B4 *d;

    if (arg0->f34 == 0) {
        return 1;
    }
    if (arg2 != 8) {
        return 1;
    }
    if (memcmp(arg1, data_ov123_020db548, 4) != 0) {
        return 1;
    }
    d  = &u.b;
    s  = (B4 *) (arg1 + 4);
    *d = *s;
    if (gti2PingCallback(arg0, current_time() - u.v) != 0) {
        return 1;
    }
    return 0;
}
