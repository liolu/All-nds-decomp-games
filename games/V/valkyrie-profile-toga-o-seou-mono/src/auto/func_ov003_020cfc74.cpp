/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_ov003_020cfc74 = _ZN14Object020cfc74C1Ev */
#include "m2c.h"

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_ov003_020d8ea8[];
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

struct Object020cfc74 : public Window {
    /* 0x20 */ int unk_20[4];
    /* 0x30 */ Part parts[2];
    /* 0xB8 */ u8 unk_B8;
    /* 0xB9 */ u8 unk_B9;

    Object020cfc74();
    ~Object020cfc74();
};

Object020cfc74::Object020cfc74() {
    Part *end;
    Part *part;

    vtable = data_ov003_020d8ea8;
    part   = parts;
    end    = parts + 2;
    do {
        func_02067f5c(part);
        part++;
    } while (part < end);
    unk_B8 = 0;
    unk_B9 = 0;
}
