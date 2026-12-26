/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Item;
struct Battle;
struct Node {
    s32 unk_0;
};
struct Win {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy(s32 a);
    Node node;
};
struct Obj : Node {};
struct Spr {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void destroy(s32 a);
};
struct Self {
    u8 pad0[0x234];
    s32 unk_234;
    Item *items[6];
    u8 pad250[4];
    Win *win0;
    Win *win1;
    Spr *spr0;
    Spr *spr1;
};
extern "C" {
void func_ov008_020c5a4c(Item *);
void func_0204e410(Item *);
void func_020524cc(s32, s32);
void func_0204f954(void *);
void func_ov008_020c2a28(Battle *, s32);
void func_ov008_020c2a84(Battle *);
extern s32 data_020b8b98;
struct Battle;
extern Battle *data_020bd660;

static inline void DeleteItem(Item *p) {
    if (p != 0) {
        func_ov008_020c5a4c(p);
        func_0204e410(p);
    }
}
static inline void Release(Item **p) {
    if (*p != 0) {
        DeleteItem(*p);
        *p = 0;
    }
}
static inline void Finish(s32 x) {
    func_ov008_020c2a28(data_020bd660, x);
    func_ov008_020c2a84(data_020bd660);
}
struct Holder {
    Battle *p;
    void run(s32 x) {
        func_ov008_020c2a28(p, x);
        func_ov008_020c2a84(p);
    }
};
void func_ov008_020d0dd0(Self *self) {
    u8 i;
    for (i = 0; i < 6; i++) {
        if (self->items[i] != 0) {
            DeleteItem(self->items[i]);
            self->items[i] = 0;
        }
    }
    func_020524cc(data_020b8b98, 0xA);
    if (self->win0 != 0) {
        func_0204f954(&self->win0->node);
        self->win0->destroy(0);
        self->win0 = 0;
    }
    func_020524cc(data_020b8b98, 0xB);
    if (self->win1 != 0) {
        func_0204f954(&self->win1->node);
        self->win1->destroy(0);
        self->win1 = 0;
    }
    if (self->spr0 != 0) {
        func_0204f954(self->spr0);
        self->spr0->destroy(0);
        self->spr0 = 0;
    }
    if (self->spr1 != 0) {
        func_0204f954(self->spr1);
        self->spr1->destroy(0);
        self->spr1 = 0;
    }
    Holder *h = (Holder *) &data_020bd660;
    h->run(self->unk_234);
}
}
