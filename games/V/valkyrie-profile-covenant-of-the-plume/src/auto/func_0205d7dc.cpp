/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_0205d7dc */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a05d4[];
extern int data_020a087c[];
}

inline void *operator new(size_t, void *p) {
    return p;
}

/* The object seen through its virtual functions. */
struct ObjectVirtual {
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
    virtual int getType();
};

/* Doubly linked list node, base of every object. Destructor: func_0204e660. */
struct Link {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

typedef struct {
    /* 0x00 */ int m[4][3];
} Mtx43;

typedef struct {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
    /* 0x08 */ int z;
} Vec3;

static inline void Vec3_Set(Vec3 *v, int x, int y, int z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Mtx43_Identity(Mtx43 *mtx) {
    mtx->m[0][0] = 0x1000;
    mtx->m[0][1] = 0;
    mtx->m[0][2] = 0;
    mtx->m[1][0] = 0;
    mtx->m[1][1] = 0;
    mtx->m[1][2] = 0x1000;
    mtx->m[2][0] = 0;
    mtx->m[2][1] = 0;
    mtx->m[2][2] = 0;
    mtx->m[3][0] = 0;
    mtx->m[3][1] = 0x1000;
    mtx->m[3][2] = 0;
}

struct Node : public Object {
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 rot;
    /* 0x30 */ Vec3 scale;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ u8 unk_40;
    /* 0x44 */ Mtx43 world;
    /* 0x74 */ Mtx43 local;
    /* 0xA4 */ Vec3 unk_A4;
    /* 0xB0 */ Vec3 unk_B0;
    /* 0xBC */ Vec3 unk_BC;
    /* 0xC8 */ Vec3 unk_C8;
    /* 0xD4 */ Node *parent;
    /* 0xD8 */ Node *child;
    /* 0xDC */ Node *next;
    /* 0xE0 */ Node *prev;
    /* 0xE4 */ u8 unk_E4;
    /* 0xE5 */ u8 worldValid : 1;
    u8 localValid : 1;
    u8 unk_E5_2 : 1;
    u8 unk_E5_3 : 1;
    u8 unk_E5_4 : 1;

    Node() {}
    ~Node();
};

extern "C" Node *func_0205d7dc(Node *self) {
    new(self) Node;
    self->vtable = data_020a05d4;
    Vec3_Set(&self->pos, 0, 0, 0);
    Vec3_Set(&self->rot, 0, 0, 0);
    Vec3_Set(&self->scale, 0x1000, 0x1000, 0x1000);
    self->unk_3C     = 0x1000;
    self->unk_40     = 1;
    self->vtable     = data_020a087c;
    self->unk_E4     = 0;
    self->worldValid = 0;
    self->localValid = 0;
    self->unk_E5_2   = 0;
    self->unk_E5_3   = 0;
    Mtx43_Identity(&self->world);
    Mtx43_Identity(&self->local);
    Vec3_Set(&self->unk_BC, 0, 0, 0);
    Vec3_Set(&self->unk_A4, 0, 0, 0);
    Vec3_Set(&self->unk_B0, 0, 0, 0);
    self->parent = 0;
    self->child  = 0;
    self->next   = self;
    self->prev   = self;
    return self;
}
