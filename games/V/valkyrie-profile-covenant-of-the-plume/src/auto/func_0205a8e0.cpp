/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_0205a8e0 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_0209ffcc[];
extern int data_020a0674[];
extern void *func_0205d680(void *);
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

struct Node {
    void *vtable;
    u8 p4[0x14];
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
    /* 0xE8 */ int unk_E8;
    int unk_EC;
    int unk_F0;
    int unk_F4;
    u16 unk_F8;

    Node() {
        func_0205d680(this);
    }
    ~Node();
};

struct Mid : public Node {
    Mid() {
        vtable = data_0209ffcc;
        unk_F4 = 0;
        unk_F8 = 0;
        unk_E8 = 0;
        unk_EC = 0x1000;
        unk_F0 = 0;
    }
    ~Mid();
};
struct Cam : public Mid {
    u8 pFC[0x1FC - 0xFC];
    Vec3 v1FC;
    u8 p208[0x90];
    int f298, f29C, f2A0, f2A4, f2A8, f2AC, f2B0, f2B4, f2B8, f2BC, f2C0, f2C4, f2C8, f2CC, f2D0;
    u16 f2D4;
    u8 f2D6, f2D7;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    Cam() {
        vtable = data_020a0674;
        b0     = 1;
        b1     = 0;
        b2     = 0;
        b3     = 0;
        b4     = 0;
        b5     = 0;
        f298   = 0x1000;
        f29C   = 0x1555;
        f2A0   = 0x1000;
        f2A4   = 0x1000;
        f2B0   = 0x1fff;
        f2B4   = 0x1000;
        f2B8   = 0x190000;
        f2A8   = 0;
        f2AC   = 0;
        f2BC   = 0x100000;
        f2C0   = 0xC0000;
        f2C4   = 0xA000;
        f2C8   = 0x80000;
        Vec3_Set(&v1FC, 0, 0, 0);
        f2CC = 0x14000;
        f2D0 = 0x28000;
        f2D4 = 0x4210;
        f2D6 = 0;
        f2D7 = 0;
    }
    ~Cam();
};
extern "C" Cam *func_0205a8e0(Cam *self) {
    return new(self) Cam;
}
