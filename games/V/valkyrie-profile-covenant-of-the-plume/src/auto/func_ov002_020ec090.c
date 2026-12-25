/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void *func_0204e330(s32 size);
void func_02058518(void *p);
void func_0205880c(void *p, s32 x);
void func_0205896c(void *p);

typedef struct {
    u8 pad_00[0x1C];
    u16 f1C;
    u8 pad_1E[0x24 - 0x1E];
    void *f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    u8 pad_34[0x40 - 0x34];
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    u8 pad_50[0x5C - 0x50];
    u8 f5C;
    u8 pad_5D[0x5F - 0x5D];
    u8 f5F;
} Ent;

typedef struct {
    u8 pad_00[0x18];
    Ent *f18;
} Owner;

void func_ov002_020ec090(Owner *arg0, s32 arg1) {
    Ent *e;
    Ent *t;

    e = (Ent *) func_0204e330(0x60);
    if (e != 0) {
        func_02058518(e);
    }
    func_0205880c(e, arg1);
    func_0205896c(e);
    e->f5C = 1;
    e->f5F &= ~4;
    e->f48 = 0x1000;
    e->f4C = 0x1000;
    e->f5F &= ~4;

    e->f2C = e->f28 = 0;
    e->f30          = 0x20000;
    arg0->f18       = e;
    (*(void (**)(void *, s32))(*(s32 *) e->f24 + 0x10))(e->f24, 0x23);
    arg0->f18->f1C = 1;
    arg0->f18->f1C = 1;
    t              = arg0->f18;
    t->f5F &= ~4;
    t->f40 = 0x80000;
    t->f44 = 0x80000;
}
