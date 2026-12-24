/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef unsigned long size_t;

struct Self;

struct Singletons {
    Self *items[2];
};

struct ListHolder {
    void *list;
};

extern "C" {
void *func_0204e330(int size);
void func_0204ffe4(void *list, void *object);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a0ef8[];
extern Singletons data_020b8bd0;
extern void *const data_020b8260;
}

inline void *operator new(size_t, void *p) {
    return p;
}

/* The object seen through its virtual functions. */
struct ObjectVirtual {
    virtual void f0();
    virtual void destroy();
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
    Self() {
        vtable = data_020a0ef8;
    }
    ~Self();
};

struct Deletable {
    virtual ~Deletable();
};

extern "C" void func_02062a54(void) {
    Self *self;

    if (data_020b8bd0.items[1] != 0) {
        delete(Deletable *) data_020b8bd0.items[1];
        data_020b8bd0.items[1] = 0;
    }
    self                   = new(func_0204e330(0x18)) Self;
    data_020b8bd0.items[1] = self;
    func_0204ffe4(data_020b8260, self);
}
