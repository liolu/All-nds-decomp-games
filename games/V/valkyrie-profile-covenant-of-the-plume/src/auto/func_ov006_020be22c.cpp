/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020be22c */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_ov006_020ee1e0[];
extern int data_ov006_020ee21c[];
extern void *data_020b8260;
extern void *data_020b8aa8;
void func_02066428(void *self);
void func_0204ed18(void *a, s32 b, s32 c);
void func_0206744c(void);
void func_0206768c(s32 a);
void *func_0204e330(size_t size);
void func_ov006_020d10b0(void *p);
void func_0204ffe4(void *a, void *p);
void func_ov006_020d0e04(void *p);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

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
    void *vtable;
    Link *next;
    Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    int unk_0C;
    int type;
    u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
};

struct Stage : public Object {
    int unk_18;
    int unk_1C;

    Stage() {
        vtable = data_020a94dc;
        unk_18 = 0;
        unk_1C = 0;
        flags |= 1;
    }
};

struct PanelA : public Stage {
    u8 pad[0x64 - 0x20];
    PanelA() {
        vtable = data_ov006_020ee1e0;
    }
};

struct PanelB : public Stage {
    u8 pad[0x30 - 0x20];
    PanelB() {
        vtable = data_ov006_020ee21c;
    }
};

struct Menu {
    u8 unk_00[0x14];
    PanelA *a;
    PanelB *b;
    u8 unk_1C[0x3EC - 0x1C];
    s32 unk_3EC;
    u8 unk_3F0[0x41E - 0x3F0];
    u8 unk_41E;
    u8 unk_41F[0x443 - 0x41F];
    u8 unk_443;
};

extern "C" void func_ov006_020be22c(Menu *self) {
    func_02066428(self);
    func_0204ed18(data_020b8aa8, 0xF0, 0x12C);
    func_0206744c();
    func_0206768c(1);
    PanelA *a = new PanelA;
    self->a   = a;
    func_ov006_020d10b0(a);
    func_0204ffe4(data_020b8260, a);
    PanelB *b = new PanelB;
    self->b   = b;
    func_ov006_020d0e04(b);
    func_0204ffe4(data_020b8260, b);
    self->unk_3EC = 0;
    self->unk_41E = 0;
    self->unk_443 = 0;
}
