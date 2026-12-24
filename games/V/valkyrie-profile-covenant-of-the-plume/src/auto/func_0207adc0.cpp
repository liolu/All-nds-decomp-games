/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_0207adc0 = _ZN10SelfObjectC1Ev */
#include "m2c.h"

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_020a94a0[];
void func_02067f5c(void *part);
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

/* Destructor: func_0207ae84. */
struct Window : public Object {
    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;

    Window() {
        vtable = data_020a94dc;
        unk_18 = 0;
        unk_1C = 0;
        flags |= 1;
    }
    ~Window();
};

struct Part {
    /* 0x00 */ int unk_00[17];
};

struct SelfObject : public Window {
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ Part unk_2C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ int unk_74;
    /* 0x78 */ int unk_78;
    /* 0x7C */ u16 unk_7C;
    /* 0x7E */ u8 unk_7E;
    /* 0x7F */ u8 unk_7F;
    /* 0x80 */ s8 unk_80;
    /* 0x81 */ u8 unk_81;
    /* 0x82 */ u8 unk_82;
    /* 0x83 */ u8 unk_83;

    SelfObject();
    ~SelfObject();
};

SelfObject::SelfObject() {
    vtable = data_020a94a0;
    unk_20 = 0;
    unk_24 = 0;
    unk_28 = 0;
    func_02067f5c(&unk_2C);
    unk_70 = 0;
    unk_74 = 0;
    unk_78 = 0;
    unk_7C = 0;
    unk_7E = 0;
    unk_7F = 0;
    unk_80 = -1;
    unk_81 = 0;
    unk_82 = 0;
    unk_83 = 1;
}
