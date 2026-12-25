/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov009_020c1eac = _ZN19ObjectOv009020c1eacC1Ev */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov009_020c939c[];
void func_020101b4(void *p, int value, int size);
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

struct ObjectOv009020c1eac : public Object {
    int unk_18;
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28[33];
    u8 unk_AC;
    u8 unk_AD;
    u8 unk_AE;
    u8 unk_AF;
    u8 unk_B0;
    u8 unk_B1;
    u8 unk_B2;
    u8 unk_B3;
    u8 unk_B4;
    u8 unk_B5;
    u8 unk_B6;
    u8 unk_B7;
    int unk_B8;
    int unk_BC;
    u8 unk_C0[100];
    int unk_124;
    u8 unk_128[100];
    int unk_18C;
    int unk_190;
    int unk_194;
    int unk_198;
    int unk_19C;
    int unk_1A0;
    int unk_1A4;
    int unk_1A8;
    int unk_1AC;
    int unk_1B0;
    int unk_1B4;
    int unk_1B8;
    int unk_1BC;
    int unk_1C0;
    int unk_1C4;
    int unk_1C8;

    ObjectOv009020c1eac();
    ~ObjectOv009020c1eac();
};

ObjectOv009020c1eac::ObjectOv009020c1eac() {
    vtable  = data_ov009_020c939c;
    unk_18  = 0;
    unk_1C  = 0;
    unk_20  = 0;
    unk_24  = 0;
    unk_B8  = 0;
    unk_BC  = 0;
    unk_124 = 0;
    unk_18C = 0;
    unk_190 = 0;
    unk_194 = 0;
    unk_198 = 0;
    unk_19C = 0;
    unk_1A0 = 0;
    unk_1A4 = 0;
    unk_1A8 = 0;
    unk_1AC = 0;
    unk_1B0 = 0;
    unk_1B4 = 0;
    unk_1B8 = 0;
    unk_1BC = 0;
    unk_1C0 = 0;
    unk_1C4 = 0;
    unk_1C8 = 0;
    unk_AC  = 0;
    unk_AD  = 0;
    unk_AE  = 0;
    unk_AF  = 0;
    unk_B0  = 0;
    unk_B1  = 0;
    unk_B2  = 0;
    unk_B3  = 0;
    unk_B4  = 0;
    unk_B5  = 0;
    unk_B6  = 0;
    unk_B7  = 0;
    func_020101b4(unk_C0, 0, 100);
    func_020101b4(unk_128, 0, 100);
}
