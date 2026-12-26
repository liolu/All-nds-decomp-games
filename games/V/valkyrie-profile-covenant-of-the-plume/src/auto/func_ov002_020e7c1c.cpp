/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov002_020e7c1c */
#include "m2c.h"

struct Sprite {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void destroy(s32 mode);
};

extern "C" {
void func_0204f954(Sprite *sprite);
void func_ov002_020dc894(void *self);
void func_0204e410(void *p);
}

inline void operator delete(void *p) {
    func_0204e410(p);
}

struct Obj {
    u8 unk_00[0x4C];
    ~Obj() {
        func_ov002_020dc894(this);
    }
};

struct Self {
    u8 unk_000[0x18];
    Sprite *arr18[4];
    Sprite *arr28[4];
    Sprite *arr38[4];
    Sprite *arr48[4];
    Sprite *arr58[4];
    u8 unk_068[0x138 - 0x68];
    Obj *objs[6];
};

extern "C" void func_ov002_020e7c1c(Self *self) {
    for (s32 i = 0; i < 4; i++) {
        if (self->arr18[i] != 0) {
            func_0204f954(self->arr18[i]);
            self->arr18[i]->destroy(0);
            self->arr18[i] = 0;
        }
        if (self->arr28[i] != 0) {
            func_0204f954(self->arr28[i]);
            self->arr28[i]->destroy(0);
            self->arr28[i] = 0;
        }
        if (self->arr28[i] != 0) {
            self->arr28[i]->destroy(0);
            self->arr28[i] = 0;
        }
        if (self->arr38[i] != 0) {
            func_0204f954(self->arr38[i]);
            self->arr38[i]->destroy(0);
            self->arr38[i] = 0;
        }
        if (self->arr48[i] != 0) {
            func_0204f954(self->arr48[i]);
            self->arr48[i]->destroy(0);
            self->arr48[i] = 0;
        }
        if (self->arr58[i] != 0) {
            func_0204f954(self->arr58[i]);
            self->arr58[i]->destroy(0);
            self->arr58[i] = 0;
        }
    }
    Obj *obj;
    for (s32 j = 0; j < 6; j++) {
        obj = self->objs[j];
        if (obj != 0) {
            delete obj;
            self->objs[j] = 0;
        }
    }
}
