#include "m2c.h"
class VT {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 v2();
};
struct Rec {
    u8 lo : 7;
    u8 hi : 1;
    u8 type;
    u8 pad[2];
    s16 t1;
    s16 t2;
    u8 pad2[4];
};
struct Game {
    u8 pad[0x5a54];
    Rec rec[1];
};
struct Obj {
    u8 pad0[4];
    s32 id;
    u8 pad8[0x44];
    u8 flag;
    u8 pad4d[3];
    s8 sel;
    u8 pad51[0x1f];
    s32 x70;
};
extern "C" {
extern Game *data_021c8c5c;
extern void *data_02192db8;
extern u16 data_0215d114[][5];
extern u16 data_0215d0a8[];
extern u8 data_0215d23c[];
void func_020d26dc(s32);
s32 func_020c9fec(s32);
static inline u32 ticks(void) {
    void *x = &data_02192db8;
    return ((VT *) &x)->v2();
}
void func_020e5354(Obj *self) {
    s32 done;
    Rec *r = &data_021c8c5c->rec[self->id - 0x53];
    done   = 0;
    if (!r->hi) {
        if (r->t2 == 0) {
            done = 1;
        } else {
            r->t2--;
        }
    } else {
        if (r->t1 == 0) {
            done = 1;
        } else {
            r->t1--;
        }
    }
    if (r->type == 0) {
        if ((ticks() / 25) % 60 == 30) {
            self->flag = 0;
            func_020d26dc(self->x70);
        }
    }
    if (!done) {
        return;
    }
    if (self->flag) {
        r->hi = 1;
        r->t1 = data_0215d114[r->type][self->sel];
    } else if (func_020c9fec(data_0215d23c[self->sel])) {
        r->hi = 1;
        r->t1 = data_0215d114[r->type][self->sel];
    } else {
        r->hi = 0;
        r->t2 = ((u16(*)[5])(data_0215d0a8 + 0x13))[r->type][self->sel];
    }
}
}
