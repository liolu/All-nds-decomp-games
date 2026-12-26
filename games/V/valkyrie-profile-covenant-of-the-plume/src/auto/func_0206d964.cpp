/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0206d964 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0205d680(void *self);
void *func_0204ee7c(void);
extern int data_020a895c[];
extern int data_020a8a00[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct ObjectVirtual {
    virtual void f0();
    virtual void destroy();
    virtual void f2();
    virtual int load(void *resource);
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void start();
};

struct Base {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int unk_04[57];

    Base() {
        func_0205d680(this);
    }
    ~Base();
};

struct Vec {
    int x, y, z;
    Vec() {
        x = 0;
        y = 0;
        z = 0;
    }
};

struct Mid : public Base {
    /* 0xE8 */ void *unk_E8;
    /* 0xEC */ int unk_EC[3];
    /* 0xF8 */ int unk_F8;
    /* 0xFC */ int unk_FC;
    /* 0x100 */ int unk_100;
    /* 0x104 */ int unk_104;
    /* 0x108 */ u8 unk_108;
    /* 0x109 */ u8 unk_109;
    /* 0x10A */ u8 unk_10A;
    /* 0x10B */ u8 unk_10B;

    Mid() {
        vtable    = data_020a895c;
        unk_EC[0] = 0;
        unk_EC[1] = 0;
        unk_EC[2] = 0;
        unk_E8    = func_0204ee7c();
        unk_F8    = 0;
        unk_FC    = 0;
        unk_100   = 0;
        unk_104   = 0x1000;
        unk_108   = 0;
        unk_109   = 0;
        unk_10A   = 0;
        unk_10B   = 0;
    }
    ~Mid();
};

struct Self : public Mid {
    /* 0x10C */ int unk_10C[3];
    /* 0x118 */ int unk_118[4];
    /* 0x128 */ int unk_128[10];
    /* 0x150 */ u8 unk_150[4];
    /* 0x154 */ int unk_154[4];

    Self() {
        vtable     = data_020a8a00;
        unk_10C[0] = 0;
        unk_10C[1] = 0;
        unk_10C[2] = 0;
        unk_118[0] = 0x1000;
        unk_118[1] = 0x1000;
        unk_118[2] = 0x1000;
        unk_118[3] = 0x1000;
        unk_128[0] = 0;
        unk_128[1] = 0;
        unk_128[2] = 0;
        unk_128[3] = 0;
        unk_128[4] = 0;
        unk_128[5] = 0;
        unk_128[6] = 0;
        unk_128[7] = 0;
        unk_128[8] = 0;
        unk_128[9] = 0;
        unk_150[0] = 0;
        unk_150[1] = 0;
        unk_150[2] = 0;
        unk_150[3] = 0;
        unk_154[0] = 0;
        unk_154[1] = 0;
        unk_154[2] = 0;
        unk_154[3] = 0;
        ((ObjectVirtual *) this)->start();
    }
    ~Self();
};

extern "C" Self *func_0206d964(void *owner, void *resource) {
    Self *self = new Self;
    if (self == 0) {
        return 0;
    }
    if (((ObjectVirtual *) self)->load(resource) != 0) {
        return self;
    }
    if (self != 0) {
        ((ObjectVirtual *) self)->destroy();
    }
    return 0;
}
