/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_ov006_020caa28 = _ZN14Object020caa28C1Ev */
#include "m2c.h"

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_ov006_020ee05c[];
void func_02067f38(void *part);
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

struct Object020caa28 : public Window {
    /* 0x20 */ Part part;
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ int unk_74;
    /* 0x78 */ u8 unk_78;

    Object020caa28();
    ~Object020caa28();
};

Object020caa28::Object020caa28() {
    func_02067f38(&part);
    vtable = data_ov006_020ee05c;
    unk_64 = 0;
    unk_68 = 0x1000;
    unk_6C = 0x1000;
    unk_70 = 0x1000;
    unk_74 = 0x1000;
    unk_78 = 1;
}
