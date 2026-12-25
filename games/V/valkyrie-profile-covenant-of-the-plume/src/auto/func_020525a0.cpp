/* compiler: 2.0/sp2p2 -O4,s -Cpp_exceptions on */
/* thunkobj: keep func_020525a0 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209fb58[];
void *func_0204e330(unsigned long size);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* The object seen through its virtual functions; destroy is slot 11 (0x2C). */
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
    virtual void destroy();
};

struct Node {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int unk_04;

    Node() {
        vtable = data_0209fb58;
    }
};

extern "C" Node *func_020525a0(Node *arg0, Node *arg1) {
    Node *p;

    if (arg1 == 0) {
        p = new Node;
        if (p == 0) {
            goto fail;
        }
    } else {
        p = arg1;
    }
    p->unk_04 = arg0->unk_04;
    return p;

fail:
    if (arg1 == 0 && p != 0) {
        ((ObjectVirtual *) p)->destroy();
    }
    return 0;
}
