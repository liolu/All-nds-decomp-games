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

void func_02144494(s32 v, void *dst, s32 size);
extern s32 data_021838d0;
extern s32 data_02183b60;

Obj_02023c7c *func_020245cc(Obj_02023c7c *o, s32 a, s32 *b, Blk_02023c7c *c) {
    o->vt = &data_021838d0;
    o->vt = &data_02183b60;
    o->a  = a;
    o->b  = b;
    o->c  = *c;
    func_02144494(0, o->buf, 0x1680);
    o->b[1] = -1;
    return o;
}
