/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020be140 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_ov003_020d86c0[];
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
    u8 unk_20[0x48];

    Menu() {
        vtable = data_ov003_020d86c0;
    }
    ~Menu();
};

struct Dev {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void update();
};

struct Sys {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void update();
};

struct Mgr {
    u8 unk_00[0xC4];
    Sys *sys;
};

struct Scene {
    u8 unk_00[0x18];
    ObjectVirtual *menu;
    u8 unk_1C[0x12E];
    u8 unk_14A;
    u8 unk_14B[5];
    u8 done;
};

extern "C" {
void func_0204cc70();
void func_02066428(Scene *);
void func_0204ed18(void *, int, int);
void func_0206744c();
void func_0206768c(int);
void func_ov003_020c80b0(Menu *);
void func_0204ffe4(Mgr *, Menu *);
void func_ov003_020be2cc(Scene *);
void func_02067484(int);
void func_02066490(Scene *);
void func_0204ccf0();
extern void *data_020b8aa8;
extern Mgr *data_020b8260;
extern Dev *data_020b8bc4;
extern Dev *data_020b8bcc;
extern Dev *data_020b8bc8;

void func_ov003_020be140(Scene *self) {
    func_0204cc70();
    func_02066428(self);
    func_0204ed18(data_020b8aa8, 0xF0, 0x12C);
    func_0206744c();
    func_0206768c(1);
    Menu *menu = new Menu;
    self->menu = (ObjectVirtual *) menu;
    func_ov003_020c80b0(menu);
    func_0204ffe4(data_020b8260, menu);
    self->unk_14A = 0;
    self->done    = 0;
    do {
        data_020b8bc4->update();
        data_020b8bcc->update();
        data_020b8bc8->update();
        func_ov003_020be2cc(self);
        data_020b8260->sys->update();
    } while (self->done == 0);
    if (self->menu != 0) {
        self->menu->f7(0);
        self->menu = 0;
    }
    func_02067484(0);
    func_02066490(self);
    func_0204ccf0();
}
}
