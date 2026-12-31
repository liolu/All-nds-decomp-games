/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 b0:1; u8 b1:1; u8 b2:1; } Flags;
typedef struct { u8 pad[0x34]; Flags f; } Obj;

Obj *func_02052750(u8 *arg0, s32 arg1, s32 arg2) {
    Obj *o = (Obj *) (arg0 + 0x1000);
    u8 a = arg1;
    u8 b = arg2;

    o->f.b1 = a;
    o->f.b2 = b;
    return o;
}
