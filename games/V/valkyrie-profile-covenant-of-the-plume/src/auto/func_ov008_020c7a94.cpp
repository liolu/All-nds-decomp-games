/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020c7a94 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
void *func_0204e330(int size);
void func_ov008_020d036c(void *self);
void func_0204ffe4(void *list, void *object);
extern int data_ov008_020d3b98[];
extern void *data_020b8260;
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
    int unk_18;
    int unk_1C;
    int unk_20;
    u8 unk_24;
    int unk_28;
    int unk_2C;
    u8 unk_30;
    u8 unk_31;
    u8 unk_32;

    Self() {
        vtable = data_ov008_020d3b98;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_24 = 0;
        unk_28 = 0;
        unk_2C = 0;
        unk_30 = 0;
        unk_31 = 1;
        unk_32 = 0;
    }
    ~Self();
};

struct Owner {
    int unk_00[5];
    Self *child;
};

extern "C" void func_ov008_020c7a94(Owner *owner) {
    owner->child = new(func_0204e330(0x34)) Self;
    func_ov008_020d036c(owner->child);
    func_0204ffe4(data_020b8260, owner->child);
}
