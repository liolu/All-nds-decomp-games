#include "m2c.h"

typedef struct {
    s32 w[8];
} Blk_02023c20;

typedef struct {
    void *vt;
    s32 a;
    s32 *b;
    Blk_02023c20 c;
    u8 buf[0x1680];
} Obj_02023c20;

void func_0212d974(s32 v, void *dst, s32 size);
extern s32 data_0216c5f0;
extern s32 data_0216c900;

Obj_02023c20 *func_0201e248(Obj_02023c20 *o, s32 a, s32 *b, Blk_02023c20 *c) {
    o->vt = &data_0216c5f0;
    o->vt = &data_0216c900;
    o->a  = a;
    o->b  = b;
    o->c  = *c;
    func_0212d974(0, o->buf, 0x1680);
    o->b[1] = -1;
    return o;
}
