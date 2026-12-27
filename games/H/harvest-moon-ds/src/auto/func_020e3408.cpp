#include "m2c.h"
struct D {
    s16 x, y;
    s8 t;
    s8 u;
};
struct It;
extern "C" D *func_020f3610(It *);
struct It {
    u32 p0;
    s32 id;
    u8 a;
    u8 b;
    u8 flag;
    u8 pb;
    s32 t;
    s32 x;
    s32 y;
    u8 p1[5];
    u8 f1d;
    u8 p2[2];
    u8 f20[4];
    s32 getT() {
        return flag ? t : func_020f3610(this)->t;
    }
    s32 getX() {
        return flag ? (x >> 8) : func_020f3610(this)->x;
    }
    s32 getY() {
        return flag ? (y >> 8) : func_020f3610(this)->y;
    }
};
struct E {
    u8 used : 1;
    u8 rest : 7;
    u8 p[9];
    u8 k;
    u8 q;
};
struct G {
    u8 p[0x5A54];
    E e[1];
};
struct R {
    s32 a;
    s32 v;
};
extern "C" {
extern G *data_021c8c5c;
extern u8 data_02192db8[];
extern R *func_02121150(s32, s32);
extern It *func_02121370(s32, s32);
extern void func_0212ee94(s32, void *, s32);
extern void func_02004b0c(void *, s32);
extern void func_020f38b4(It *, s32);
extern void func_020f3778(It *, s32, s32);
extern void func_020f39e4(It *, s32);
extern void func_020f3c14(It *, s32);
extern s32 func_020c4c9c(s32);
extern s32 func_020c9f74(s32);
extern void func_020f3b20(It *, s32, s32);
void func_020e3408(It *self, s32 who, s32 mode) {
    s32 changed;
    E *e = &data_021c8c5c->e[self->id - 0x53];
    if (!e->used) {
        return;
    }
    changed = 0;
    R *res  = func_02121150(who, mode);
    s32 t   = res ? res->v : -1;
    if (mode != 0) {
        self->a = 0;
        if (t == self->getT()) {
            self->a = 1;
            if (self->b == 0) {
                changed = 1;
            } else {
                func_0212ee94(self->id, self->f20, 1);
            }
        }
    } else {
        self->b = 0;
        if (t == self->getT()) {
            self->b = 1;
            if (self->a == 0) {
                changed = 1;
            } else {
                func_0212ee94(self->id, self->f20, 0);
            }
        }
    }
    if (self->a || self->b) {
        func_02004b0c(&self->x, 1);
    } else {
        func_02004b0c(&self->x, 0);
        return;
    }
    s32 dir = func_020f3610(self)->u;
    if (changed) {
        func_020f38b4(self, mode);
        s32 x = self->getX();
        s32 y = self->getY();
        func_020f3778(self, x, y);
        func_020f39e4(self, 5);
        func_020f3c14(self, 3);
        self->f1d = 1;
    }
    if (self->a == 0 && self->b == 1) {
        void *volatile vt = data_02192db8;
        if (func_020c4c9c(func_02121370(who, 0)->getT())) {
            func_020f3b20(self, func_020c9f74(1) ? 5 : 7, dir);
        } else {
            func_020f3b20(self, 0, dir);
        }
    } else {
        func_020f3b20(self, 0, dir);
    }
    if (e->k == 0) {
        self->f1d = 0;
        func_02004b0c(&self->x, 0);
    }
    if (e->k == 0xB) {
        self->f1d = 0;
        func_02004b0c(&self->x, 0);
    }
}
}
