/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov009_020c7e48 = _ZN19ObjectOv009020c7e48C1Ev */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov009_020c9998[];
extern int data_ov009_020c9944[];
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

struct Middle : public Object {
    int unk_18;
    int unk_1C;
    int unk_20[10];
    int unk_48;
    u8 unk_4C[8];
    u8 unk_54[2];
    u8 unk_56;
    s16 unk_58;
    u8 unk_5A;
    int unk_5C;

    Middle() {
        vtable    = data_ov009_020c9998;
        unk_18    = 0;
        unk_1C    = 0;
        unk_48    = 3;
        unk_4C[0] = 0;
        unk_4C[1] = 0;
        unk_4C[2] = 0;
        unk_4C[3] = 0;
        unk_4C[4] = 0;
        unk_4C[5] = 0;
        unk_4C[6] = 0;
        unk_4C[7] = 0;
        unk_56    = 1;
        unk_58    = 0;
        unk_5A    = 0;
        unk_5C    = 0;
    }
    ~Middle();
};

struct ObjectOv009020c7e48 : public Middle {
    int unk_60;
    int unk_64;
    s16 unk_68;

    ObjectOv009020c7e48();
    ~ObjectOv009020c7e48();
};

ObjectOv009020c7e48::ObjectOv009020c7e48() {
    vtable = data_ov009_020c9944;
    unk_60 = 1;
    unk_64 = -1;
    unk_68 = 0;
}
