/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 d[0x34]; } E;
typedef struct { s32 a; s32 count; } Src;
typedef struct { E *buf; Src *src; } Obj;

/* Bounds-checked element getter. */
E *func_02027584(Obj *o, s32 i) {
    if (o->src == 0 || o->buf == 0 || i < 0 || i >= o->src->count) {
        return 0;
    }
    return &o->buf[i];
}
