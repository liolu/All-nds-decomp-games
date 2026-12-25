/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02074f18 = _ZN14Object02074f18C1Ev */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a8fa8[];
extern int data_020a8f60[];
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

struct Part {
    u8 unk_00[0x48];
    int unk_48;
    u8 flag : 1;

    Part() {
        unk_48 = -1;
        flag   = 0;
    }
};

struct Tail {
    /* 0x108 */ void *vtable;
    int unk_04[7];
    int unk_20;
    int unk_24;
    int unk_28[5];
    u8 unk_3C;
    u8 unk_3D;
    u8 unk_3E[2];
    u8 unk_40_0 : 2;
    u8 unk_40_2 : 1;

    Tail() {
        vtable   = data_020a8f60;
        unk_3C   = 0;
        unk_3D   = 6;
        unk_40_2 = 0;
    }
};

struct Stage : public Object {

    Stage() {
        vtable = data_020a8fa8;
    }
    ~Stage();
};

struct Object02074f18 : public Stage {
    Part parts[2];
    int unk_B8[17];
    int unk_FC;
    int unk_100[2];
    Tail tail;

    Object02074f18();
    ~Object02074f18();
};

Object02074f18::Object02074f18() {
    unk_FC      = 0;
    tail.unk_20 = 0;
    tail.unk_24 = 0;
}
