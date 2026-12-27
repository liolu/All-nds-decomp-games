#include "m2c.h"

typedef struct {
    s32 w[7];
} Blk_02023c7c;

typedef struct {
    void *vt;
    s32 a;
    s32 *b;
    Blk_02023c7c c;
    u8 buf[0x1680];
} Obj_02023c7c;

void func_0212d974(s32 v, void *dst, s32 size);
extern s32 data_0216c5f0;
extern s32 data_0216c8e0;

Obj_02023c7c *func_0201e2a4(Obj_02023c7c *o, s32 a, s32 *b, Blk_02023c7c *c) {
    o->vt = &data_0216c5f0;
    o->vt = &data_0216c8e0;
    o->a  = a;
    o->b  = b;
    o->c  = *c;
    func_0212d974(0, o->buf, 0x1680);
    o->b[1] = -1;
    return o;
}
