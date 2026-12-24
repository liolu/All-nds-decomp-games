/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0204fbb4 = _ZN14Object0204fbb4C1Ev */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_0209f788[];
extern int data_0209f9ac[];
extern int data_0209f9d8[];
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

struct ListEnd {
    /* 0x00 */ void *vtable;
    /* 0x04 */ ListEnd *next;
    /* 0x08 */ ListEnd *prev;
};

/* Circular list: `end` is linked to itself when the list is empty. */
struct Owner {
    /* 0x00 */ void *vtable;
    /* 0x04 */ ListEnd end;
    /* 0x10 */ int count;

    Owner() {
        ListEnd *node;

        vtable       = data_0209f788;
        node         = &end;
        node->vtable = data_0209f7fc;
        node->next   = 0;
        node->prev   = 0;
        count        = 0;
        end.next     = node;
        end.prev     = node;
    }
    ~Owner();
};

struct Object0204fbb4 : public Owner, public Object {
    /* 0x2C */ int unk_2C;
    /* 0x30 */ int unk_30;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
    /* 0x44 */ void *items[32];
    /* 0xC4 */ Object0204fbb4 *root;
    /* 0xC8 */ Object0204fbb4 *next;
    /* 0xCC */ Object0204fbb4 *prev;
    /* 0xD0 */ u16 itemCount;
    /* 0xD4 */ int unk_D4;

    Object0204fbb4();
    ~Object0204fbb4();
};

Object0204fbb4::Object0204fbb4() {
    Owner::vtable  = data_0209f9ac;
    Object::vtable = data_0209f9d8;
    unk_2C         = 0;
    unk_30         = 0;
    unk_34         = 0;
    unk_38         = 0;
    unk_3C         = -1;
    itemCount      = 0;
    unk_D4         = 0;
    for (int i = 0; i < 32; i++) {
        items[i] = 0;
    }
    root = next = prev = this;
}
