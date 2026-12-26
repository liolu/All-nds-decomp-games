/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
struct Ent {
    u8 pad[0x164];
    u8 f164;
};
struct Rec {
    u16 n;
    u16 ids[23];
};
struct Row {
    Ent *p[4];
};
struct Self {
    u8 pad0[8];
    Obj *a;
    Obj *b;
    Rec *recs;
    u8 pad1[0x5C - 0x14];
    void *f5c;
    u8 pad2[0x114 - 0x60];
    Row rows[2];
    u8 pad3[0x174 - 0x134];
    u16 cur;
};
struct G {
    u8 pad[0x40];
    void *f40;
};
struct H {
    s32 f0;
    s32 f4;
};
extern "C" {
extern G *data_020bd660;
extern H *data_020b8ba0;
extern u8 data_020b8274[];
void func_ov002_020e6874(void *, s32, s32, s32, s32);
void func_ov002_020ef660(void *);
void func_ov002_020cb2f8(void *, s32);
void func_ov002_020cd658(void *, s32);
void func_ov002_020cce94(void *, void *);
void func_0204c844(void *, void *, s32, s32);
void func_020677a8(s32, s32);
void func_ov002_020ece74(Self *self) {
    s32 i;
    s32 j;
    G **pg = &data_020bd660;
    func_ov002_020e6874((*pg)->f40, 2, 0, 4, 4);
    func_ov002_020ef660(self->a);
    data_020b8ba0->f4 = 0;
    for (i = 0; i < 2; i++) {
        for (j = 1; j < 3; j++) {
            if (self->rows[i].p[j] != 0) {
                func_ov002_020cb2f8(*pg, self->rows[i].p[j]->f164);
            }
        }
    }
    Rec *r = &self->recs[self->cur];
    for (s32 k = 0; k < r->n; k++) {
        func_ov002_020cd658(*pg, r->ids[k]);
    }
    func_ov002_020cce94(*pg, self->recs);
    if (self->a != 0) {
        self->a->v(0);
        self->a = 0;
    }
    if (self->b != 0) {
        self->b->v(0);
        self->b = 0;
    }
    if (self->f5c != 0) {
        func_0204c844(data_020b8274, self->f5c, 0, 0);
    }
    func_020677a8(0x7F, 0x1E);
}
}
