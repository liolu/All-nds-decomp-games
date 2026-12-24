/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0205a784 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a05d4[];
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

struct Vec3 {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
    /* 0x08 */ int z;
};

static inline void Vec3_Set(Vec3 *v, int x, int y, int z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

struct Node : public Object {
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 rot;
    /* 0x30 */ Vec3 scale;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ u8 unk_40;

    Node() {
        vtable = data_020a05d4;
        Vec3_Set(&pos, 0, 0, 0);
        Vec3_Set(&rot, 0, 0, 0);
        Vec3_Set(&scale, 0x1000, 0x1000, 0x1000);
        unk_3C = 0x1000;
        unk_40 = 1;
    }
    ~Node();
};

/* Creates the object and loads it; returns 0 when the loading fails. */
extern "C" Node *func_0205a784(void *owner, void *resource) {
    Node *self = new Node;
    if (self == 0) {
        return 0;
    }
    if (((ObjectVirtual *) self)->load(resource) != 0) {
        return (Node *) self;
    }
    delete(ObjectVirtual *) self;
    return 0;
}
