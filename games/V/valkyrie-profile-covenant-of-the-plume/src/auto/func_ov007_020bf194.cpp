/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov007_020bf194 = _ZN21Object_ov007_020bf194C1Ev */
#include "m2c.h"

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov007_020cedb8[];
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

struct Slot {
    /* 0x00 */ u16 id;
    /* 0x02 */ u8 frames;
    /* 0x04 */ int heap;
    /* 0x08 */ int state;
    /* 0x0C */ int request;
};

/* Queue of file loadings. */
struct Object_ov007_020bf194 : public Object {
    /* 0x018 */ Slot slots[64];
    /* 0x418 */ s16 active;

    Object_ov007_020bf194();
    ~Object_ov007_020bf194();
};

Object_ov007_020bf194::Object_ov007_020bf194() {
    vtable     = data_ov007_020cedb8;
    active     = 0;
    Slot *slot = slots;
    for (u8 i = 0; i < 64; i++, slot++) {
        slot->id      = 0;
        slot->heap    = 0;
        slot->state   = 0;
        slot->request = 0;
    }
}
