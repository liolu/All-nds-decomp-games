/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov009_020c0110 = _ZN19ObjectOv009020c0110C1Ev */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov009_020c9228[];
extern int data_ov009_020c91d4[];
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

struct Pair {
    s16 a;
    s16 b;

    Pair() {
        a = b = 0;
    }
};

struct InnerBase {
    void *vtable;

    InnerBase() {
        vtable = data_ov009_020c91d4;
    }
};

struct Inner : public InnerBase {
    int unk_04;
    int unk_08;
    Pair pairs[6];
    u8 flag0 : 1;
    u8 flag1 : 1;
    u8 flag2 : 1;

    Inner() {
        unk_04 = 1;
        unk_08 = 0;
    }
};

struct Stage : public Object {
    int unk_18;
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28;
    int unk_2C;
    int unk_30;
    int unk_34;
    int unk_38;
    int unk_3C;
    int unk_40;
    int unk_44;
    int unk_48;
    int unk_4C;
    int unk_50;
    int unk_54;

    Stage() {
        vtable = data_ov009_020c9228;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_2C = 0;
        unk_30 = 0;
        unk_34 = 0;
        unk_50 = 0;
        unk_54 = 0;
    }
    ~Stage();
};

struct ObjectOv009020c0110 : public Stage {
    Inner inner;

    ObjectOv009020c0110();
    ~ObjectOv009020c0110();
};

ObjectOv009020c0110::ObjectOv009020c0110() {
    unk_38       = 0;
    unk_3C       = 0;
    unk_40       = 0;
    unk_44       = 0;
    unk_48       = 0;
    unk_4C       = 0;
    unk_24       = 0;
    unk_28       = 0;
    unk_30       = 0;
    unk_34       = 0;
    inner.flag0  = 0;
    inner.flag1  = 0;
    inner.flag2  = 0;
    inner.unk_04 = 1;
    inner.unk_08 = 0;
}
