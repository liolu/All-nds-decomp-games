/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0204fabc */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
void *func_0204e330(unsigned long size);
}

inline void *operator new(size_t, void *p) {
    return p;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *memory) throw(); /* func_0204e410 */

/* The object seen through its virtual functions. */
struct ObjectVirtual {
    virtual ~ObjectVirtual();
    virtual void f2();
    virtual int load(void *resource);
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

/* Creates the object and loads it; returns 0 when the loading fails. */
extern "C" Object *func_0204fabc(void *owner, void *resource) {
    Object *self = new Object;
    if (self == 0) {
        return 0;
    }
    if (((ObjectVirtual *) self)->load(resource) != 0) {
        return (Object *) self;
    }
    delete(ObjectVirtual *) self;
    return 0;
}
