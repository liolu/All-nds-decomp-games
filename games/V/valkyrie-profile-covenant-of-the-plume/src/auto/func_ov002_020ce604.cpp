/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_ov002_020ce604 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov002_020f37f0[];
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
    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ u8 unk_20;
    /* 0x21 */ u8 unk_21;
    /* 0x22 */ u8 unk_22;
    /* 0x23 */ u8 unk_23[1];
    /* 0x24 */ int unk_24;
    /* 0x28 */ u8 unk_28;
    /* 0x29 */ u8 unk_29[1];
    /* 0x2A */ u8 unk_2A;
    /* 0x2B */ u8 unk_2B[1];
    /* 0x2C */ int unk_2C;
    /* 0x30 */ int unk_30;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ u8 unk_3C;
    /* 0x3E */ u16 unk_3E;
    /* 0x40 */ int unk_40[8];
    /* 0x60 */ int unk_60;
    /* 0x64 */ u16 unk_64;

    Self() {
        int i;

        vtable = data_ov002_020f37f0;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_21 = 0;
        unk_22 = 1;
        unk_28 = 0;
        unk_2A = 0;
        unk_30 = 0;
        unk_34 = 0;
        unk_38 = 0;
        unk_3C = 0;
        unk_3E = 0;
        unk_64 = 0;
        for (i = 0; i < 8; i++) {
            unk_40[i] = 0;
        }
    }
    ~Self();
};

extern "C" Self *func_ov002_020ce604(Self *self) {
    new(self) Self;
    return self;
}
