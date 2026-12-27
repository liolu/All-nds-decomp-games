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

void func_02139ec4(s32 v, void *dst, s32 size);
extern s32 data_02179258;
extern s32 data_02179508;

Obj_02023c20 *func_020251c4(Obj_02023c20 *o, s32 a, s32 *b, Blk_02023c20 *c) {
    o->vt = &data_02179258;
    o->vt = &data_02179508;
    o->a  = a;
    o->b  = b;
    o->c  = *c;
    func_02139ec4(0, o->buf, 0x1680);
    o->b[1] = -1;
    return o;
}
