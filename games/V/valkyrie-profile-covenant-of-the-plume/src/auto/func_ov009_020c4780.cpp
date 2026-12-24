/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_ov009_020c4780 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov009_020c940c[];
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
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ u16 unk_2C;
    /* 0x2E */ u16 unk_2E;
    /* 0x30 */ int unk_30;
    /* 0x34 */ int unk_34[4];
    /* 0x44 */ int unk_44;
    /* 0x48 */ int unk_48;
    /* 0x4C */ int unk_4C;
    /* 0x50 */ u8 unk_50_0 : 1;
    u8 unk_50_1 : 1;

    Self() {
        int i;

        vtable   = data_ov009_020c940c;
        unk_18   = 0;
        unk_1C   = 0;
        unk_20   = 0;
        unk_24   = 0;
        unk_28   = 0;
        unk_30   = 0;
        unk_44   = 0;
        unk_48   = 0;
        unk_4C   = 0;
        unk_50_0 = 0;
        unk_50_1 = 0;
        unk_2C   = 0x16;
        unk_2E   = 0x17;
        for (i = 0; i < 4; i++) {
            unk_34[i] = 0;
        }
    }
    ~Self();
};

extern "C" Self *func_ov009_020c4780(Self *self) {
    new(self) Self;
    return self;
}
