/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e3b2c = _ZN19ObjectOv002020e3b2cC1Ev */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov002_020f3f70[];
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

struct Cell {
    u8 a, b, c, d;
};

struct ObjectOv002020e3b2c : public Object {
    u8 pad15[0x11];
    u16 unk_26;
    u16 unk_28;
    u8 unk_2A;
    u8 unk_2B;
    u8 unk_2C;
    u16 unk_2E;
    u8 pad30[4];
    int unk_34;
    int unk_38;
    int unk_3C;
    u8 pad40[0x10C];
    s16 unk_14C;
    u8 pad14E[4];
    s16 unk_152;
    u8 unk_154[4];
    u8 unk_158[4];
    int unk_15C[4];
    int unk_16C[4];
    int unk_17C;
    int unk_180;
    int unk_184;
    int unk_188;
    int unk_18C;
    int unk_190;
    int unk_194[2];
    u8 pad19C[0x9E8 - 0x19C];
    u16 unk_9E8;
    u8 unk_9EA;
    u8 pad9EB[0xC];
    u8 unk_9F7;
    u8 unk_9F8[4][24];
    u8 unk_A58;
    u8 unk_A59;
    u8 unk_A5A;
    u8 unk_A5B;

    ObjectOv002020e3b2c();
    ~ObjectOv002020e3b2c();
};

ObjectOv002020e3b2c::ObjectOv002020e3b2c() {
    vtable  = data_ov002_020f3f70;
    unk_26  = 0;
    unk_28  = 0;
    unk_2A  = 0x3C;
    unk_2B  = 0x3C;
    unk_2C  = 0;
    unk_2E  = 0;
    unk_34  = 0;
    unk_38  = 0;
    unk_3C  = 0x800;
    unk_14C = -0x40;
    unk_152 = 0;
    unk_17C = 0;
    unk_180 = 0;
    unk_184 = 0;
    unk_188 = 0;
    unk_18C = 0;
    unk_190 = 0;
    unk_9E8 = 0;
    unk_9EA = 0;
    unk_9F7 = 0;
    for (s32 i = 0; i < 4; i++) {
        unk_15C[i] = 0;
        unk_16C[i] = 0;
        unk_154[i] = 0;
        unk_158[i] = 0;
    }
    s32 i;
    u8 *p = unk_9F8[0];
    for (i = 0; i < 4; i++) {
        __builtin__clear(p, 24);
        p += 24;
    }
    for (s32 i = 0; i < 2; i++) {
        unk_194[i] = 0;
    }
    unk_A58 = 0;
    unk_A59 = 0;
    unk_A5A = 0;
    unk_A5B = 0;
}
