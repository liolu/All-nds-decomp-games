/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov005_020be208 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_ov005_020c4dcc[];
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
    virtual void f7(int);
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual int getType();
};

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
    ~Object();
};

struct Window : public Object {
    int unk_18;
    int unk_1C;

    Window() {
        vtable = data_020a94dc;
        unk_18 = 0;
        unk_1C = 0;
        flags |= 1;
    }
    ~Window();
};

struct Menu : public Window {
    u8 unk_20[0x30];

    Menu() {
        vtable = data_ov005_020c4dcc;
    }
    ~Menu();
};

struct Scene {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int unk_010[3];
    /* 0x01C */ Menu *menu;
    /* 0x020 */ int unk_020;
    /* 0x024 */ int unk_024;
    /* 0x028 */ int unk_028;
    /* 0x02C */ int unk_02C;
    /* 0x030 */ int unk_030;
    /* 0x034 */ int unk_034;
    /* 0x038 */ int unk_038[32];
    /* 0x0B8 */ int unk_0B8[32];
    /* 0x138 */ int unk_138;
    /* 0x13C */ int unk_13C[128];
    /* 0x33C */ int unk_33C[128];
    /* 0x53C */ int unk_53C;
    /* 0x540 */ int unk_540;
    /* 0x544 */ int unk_544;
    /* 0x548 */ int unk_548;
    /* 0x54C */ int unk_54C;
    /* 0x550 */ int unk_550;
    /* 0x554 */ int unk_554;
    /* 0x558 */ int unk_558;
    /* 0x55C */ int unk_55C;
    /* 0x560 */ int unk_560;
    /* 0x564 */ int unk_564;
    /* 0x568 */ int unk_568;
    /* 0x56C */ int unk_56C;
    /* 0x570 */ int unk_570;
    /* 0x574 */ int unk_574;
    /* 0x578 */ int unk_578;
    /* 0x57C */ int unk_57C;
    /* 0x580 */ int unk_580;
    /* 0x584 */ int unk_584;
    /* 0x588 */ int unk_588;
    /* 0x58C */ int unk_58C;
    /* 0x590 */ int unk_590;
    /* 0x594 */ int unk_594;
    /* 0x598 */ u8 unk_598;
    /* 0x599 */ u8 unk_599;
    /* 0x59A */ u8 unk_59A;
    /* 0x59B */ u8 unk_59B;
    /* 0x59C */ u8 unk_59C;
    /* 0x59D */ u8 unk_59D;
    /* 0x59E */ u8 unk_59E;
    /* 0x59F */ u8 unk_59F;
    /* 0x5A0 */ u8 unk_5A0;
    /* 0x5A1 */ u8 unk_5A1;
};

extern "C" {
void func_02066428(Scene *);
void func_0204ed18(void *, int, int);
void func_0206744c();
void func_0206768c(int);
void func_ov005_020c25ec(Menu *);
void func_0204ffe4(void *, Menu *);
extern void *data_020b8aa8;
extern void *data_020b8260;

void func_ov005_020be208(Scene *self) {
    int i;

    func_02066428(self);
    func_0204ed18(data_020b8aa8, 0xF0, 0x12C);
    func_0206744c();
    func_0206768c(1);
    Menu *menu = new Menu;
    self->menu = menu;
    func_ov005_020c25ec(menu);
    func_0204ffe4(data_020b8260, menu);
    for (i = 0; i < 3; i++) {
        self->unk_010[i] = 0;
    }
    self->unk_020 = 0;
    self->unk_024 = 0;
    self->unk_028 = 0;
    self->unk_02C = 0;
    for (i = 0; i < 32; i++) {
        self->unk_038[i] = 0;
    }
    for (i = 0; i < 32; i++) {
        self->unk_0B8[i] = 0;
    }
    self->unk_138 = 0;
    for (i = 0; i < 128; i++) {
        self->unk_13C[i] = 0;
        self->unk_33C[i] = 0;
    }
    self->unk_030 = 0;
    self->unk_034 = 0;
    self->unk_540 = 0;
    self->unk_544 = 0;
    self->unk_548 = 0;
    self->unk_54C = 0;
    self->unk_554 = 0;
    self->unk_560 = 0;
    self->unk_564 = 0;
    self->unk_568 = 0;
    self->unk_56C = 0;
    self->unk_570 = 0;
    self->unk_574 = 0;
    self->unk_578 = 0;
    self->unk_57C = 0;
    self->unk_580 = 0;
    self->unk_584 = 0;
    self->unk_588 = 0;
    self->unk_58C = 0;
    self->unk_598 = self->unk_599 = self->unk_59A = self->unk_59B = self->unk_59D = self->unk_59E = self->unk_59F =
        self->unk_5A0 = self->unk_5A1 = 0;
}
}
