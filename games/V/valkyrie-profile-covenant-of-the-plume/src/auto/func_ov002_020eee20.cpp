/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020eee20 */
#include "m2c.h"

typedef unsigned long size_t;

struct Actor {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void update();
    u8 pad04[0x4C];
    s32 x;
    u8 pad54[0xC];
    s32 y;
    u8 pad64[0xC];
    s32 z;
    u8 pad74[0x71];
    u8 upToDate : 1;
};

struct Vec {
    s32 x, y, z;
};

struct Effect;
extern "C" {
void *func_0204e330(size_t size);
void func_ov002_020ef380(Effect *self);
void func_ov002_020ef3d0(Effect *self, u16 a, u16 id, u8 c);
void func_ov002_020de9fc(void *a, Vec *pos, s32 c);
void func_ov002_020ef41c(Effect *self, Vec *pos, s32 c);
void func_ov002_020cee08(Effect *self, Vec *pos);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Effect {
    u8 data[0xA0];
    Effect() {
        func_ov002_020ef380(this);
    }
};

struct Pool {
    u8 pad[0xD4];
    Effect *items[0x10];
};

static inline u16 FindFree(Pool *p) {
    u16 i;
    for (i = 0; i < 0x10; i++) {
        if (p->items[i] == 0) {
            break;
        }
    }
    if (i == 0x10) {
        i = 0;
    } else {
        i++;
    }
    return i;
}

static inline void Release(Pool *p, u16 i) {
    if (p->items[i] != 0) {
        p->items[i] = 0;
    }
}

static inline void Set(Vec *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

extern "C" Effect *func_ov002_020eee20(Pool *self, Actor *actor, void *owner, s32 kind, s32 arg4, u8 arg5, u8 arg6, u8 arg7) {
    u16 id = FindFree(self);
    if (id == 0) {
        return 0;
    }
    Effect *e = new Effect;
    u16 slot  = id - 1;
    Release(self, slot);
    self->items[slot] = e;
    func_ov002_020ef3d0(e, kind, id, arg5);
    if (!actor->upToDate) {
        actor->update();
    }
    Vec pos;
    Set(&pos, actor->x, actor->y, actor->z);
    if (owner != 0 && arg7 == 1) {
        func_ov002_020de9fc(owner, &pos, 0);
    }
    if (arg6 != 0) {
        func_ov002_020ef41c(e, &pos, -0x3000);
    } else if (arg7 == 1) {
        func_ov002_020ef41c(e, &pos, 0x1000);
    } else {
        func_ov002_020cee08(e, &pos);
    }
    return e;
}
