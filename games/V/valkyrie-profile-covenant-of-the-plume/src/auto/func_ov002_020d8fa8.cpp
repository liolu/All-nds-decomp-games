/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_ov002_020d8fa8 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov002_020f3c04[];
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

struct Self : public Object {
    /* 0x15 */ u8 unk_15;
    /* 0x16 */ u8 unk_16;
    /* 0x18 */ u16 unk_18[8];

    Self() {
        int i;

        vtable = data_ov002_020f3c04;
        unk_15 = 0;
        unk_16 = 0;
        for (i = 0; i < 8; i++) {
            unk_18[i] = 0;
        }
    }
    ~Self();
};

extern "C" Self *func_ov002_020d8fa8(Self *self) {
    new(self) Self;
    return self;
}
