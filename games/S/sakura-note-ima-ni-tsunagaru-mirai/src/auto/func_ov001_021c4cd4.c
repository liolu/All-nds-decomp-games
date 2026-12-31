/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 pad0[0x26C]; u16 a; u8 pad1[2]; s32 b; s32 c; u8 pad2[0x76C - 0x278]; u16 d; } Obj;
s32 func_02057ba4(Obj *o);

static inline s32 Get(Obj *o) {
    if (o->b >= 0) return o->b;
    if (o->c >= 0) return o->c;
    if (func_02057ba4(o)) return o->a;
    return o->d + o->a * 2;
}

s32 func_ov001_021c4cd4(Obj *o) {
    return Get(o);
}
