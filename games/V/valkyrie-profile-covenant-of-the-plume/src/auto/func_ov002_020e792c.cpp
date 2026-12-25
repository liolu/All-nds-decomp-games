/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e792c = _ZN19ObjectOv002020e792cC1Ev */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov002_020f3fd4[];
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

struct Row {
    u8 unk_00[5];
    u8 unk_05[6];
    u8 unk_0B;
};

struct ObjectOv002020e792c : public Object {
    int unk_18[4];
    int unk_28[4];
    int unk_38[4];
    int unk_48[4];
    int unk_58[4];
    int unk_68[40];
    Row rows[4];
    int unk_138[6];
    int unk_150[70];
    u8 unk_268;
    u8 unk_269;

    ObjectOv002020e792c();
    ~ObjectOv002020e792c();
};

ObjectOv002020e792c::ObjectOv002020e792c() {
    vtable  = data_ov002_020f3fd4;
    unk_268 = 0;
    unk_269 = 0;
    for (int i = 0; i < 4; i++) {
        Row *row       = &rows[i];
        unk_18[i]      = 0;
        unk_38[i]      = 0;
        unk_28[i]      = 0;
        unk_48[i]      = 0;
        unk_58[i]      = 0;
        row->unk_00[0] = 0;
        row->unk_00[1] = 0;
        row->unk_00[2] = 0;
        row->unk_00[3] = 0;
        row->unk_00[4] = 0;
        row->unk_05[0] = 0;
        row->unk_05[1] = 0;
        row->unk_05[2] = 0;
        row->unk_05[3] = 0;
        row->unk_05[4] = 0;
        row->unk_05[5] = 0;
        row->unk_0B    = 0;
        for (int j = 0; j < 6; j++) {
            rows[i].unk_05[j] = 13;
        }
    }
    for (int i = 0; i < 6; i++) {
        unk_138[i] = 0;
    }
}
