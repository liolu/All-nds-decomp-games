/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02063070 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0205d680(void *self);
extern int data_020a0494[];
extern int data_020a0f34[];
extern int data_020a0ff4[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* The object seen through its virtual functions. */
struct ObjectVirtual {
    virtual void f0();
    virtual void destroy();
    virtual void f2();
    virtual int load(void *resource);
};

struct Base {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int unk_04[57];

    Base() {
        func_0205d680(this);
    }
    ~Base();
};

struct PartBase {
    /* 0xE8 */ void *vtable;
    /* 0xEC */ s16 unk_04;
    /* 0xEE */ u8 unk_06;

    PartBase() {
        vtable = data_020a0494;
        unk_04 = 0;
        unk_06 = 0;
    }
};

struct Self : public Base, public PartBase {
    /* 0xF0 */ int unk_F0;
    /* 0xF4 */ int unk_F4;
    /* 0xF8 */ int unk_F8;
    /* 0xFC */ s16 unk_FC;
    /* 0xFE */ s16 unk_FE;
    /* 0x100 */ u8 unk_100;
    /* 0x101 */ u8 unk_101;
    /* 0x102 */ u8 unk_102;
    /* 0x103 */ u8 unk_103;
    /* 0x104 */ s8 unk_104;
    /* 0x105 */ u8 unk_105 : 1;

    Self() {
        Base::vtable     = data_020a0f34;
        PartBase::vtable = data_020a0ff4;
        unk_FC           = 0x1000;
        unk_FE           = 0;
        unk_100          = 1;
        unk_101          = 0xFF;
        unk_F0           = 0;
        unk_F4           = 0;
        unk_F8           = 0;
        unk_103          = 0;
        unk_104          = -1;
        unk_105          = 1;
    }
    ~Self();
};

/* Creates the object and loads it; returns 0 when the loading fails. */
extern "C" Self *func_02063070(void *owner, void *resource) {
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
