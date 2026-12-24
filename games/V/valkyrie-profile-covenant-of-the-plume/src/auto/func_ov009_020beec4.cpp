/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_ov009_020beec4 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_0209f788[];
extern int data_0209f6b4[];
extern int data_ov009_020c9110[];
extern int data_ov009_020c9150[];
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
    Link(int) {
        vtable = data_0209f7fc;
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

struct ListVtable {
    /* 0x00 */ void *vtable;

    ListVtable() {
        vtable = data_0209f788;
    }
};

/* Circular list: the head is its own neighbour when the list is empty. */
struct List : public ListVtable {
    /* 0x04 */ Link head;
    /* 0x10 */ int count;

    List() :
        head(0) {
        Link *end = &head;

        end->next = 0;
        end->prev = 0;
        count     = 0;
        head.next = end;
        head.prev = end;
    }
    ~List();
};

/* Second base: a listener interface. */
struct Listener {
    /* 0x00 */ void *vtable;

    Listener() {
        vtable = data_0209f6b4;
    }
};

struct SelfVtable : public Object, public Listener {
    SelfVtable() {
        Object::vtable   = data_ov009_020c9110;
        Listener::vtable = data_ov009_020c9150;
    }
    ~SelfVtable();
};

struct Self : public SelfVtable {
    /* 0x1C */ List list;

    Self() {}
    ~Self();
};

extern "C" Self *func_ov009_020beec4(Self *self) {
    new(self) Self;
    return self;
}
