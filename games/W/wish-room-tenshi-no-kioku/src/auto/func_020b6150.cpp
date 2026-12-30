#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s32 i;
            void *p;
        } u;
    } h;
    void *obj;
};

struct Task {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Var get(s32 id);
};

struct Archive;
struct Drawer;

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
void func_0209e790(Drawer *, void *);
void func_0209e798(Drawer *);
}

struct Archive {
    u8 pad_00[0x110];

    Archive() {
        func_01ff9878(this);
    }
    ~Archive() {
        func_01ff987c(this);
    }
};

struct Drawer {
    void *target;

    Drawer(void *source) {
        func_0209e790(this, source);
    }
    ~Drawer() {
        func_0209e798(this);
    }
};

struct Base {
    s32 unk_000;
    u8 fader[0x29C];
};

struct Room {
    s32 unk_000;
    s16 enabled;
    u8 pad_006[0x33A];
};

struct Scene : Base, Room {
    u8 pad_5E0[0x40];
    u8 camera[0x15C];
    u8 unk_77C;
    u8 pad_77D[0xF];
    f32 angle;
    u8 pad_790[0xC];
    Room *room;
    u8 ownRoom;
    s16 unk_7A2;
};

extern "C" {
s32 func_01ff9880(void *, const char *, const char *);
void func_01ff98f8(Archive *);
void func_02005214(void *);
void func_0200529c(void *, s32);
void func_02005f30(void *, s32);
void func_02006510(void *, s32);
void func_0200792c(void *);
void func_02007a44(void *, s32);
s32 func_02009524(void *, s32);
void func_02026d00(void *, s32);
void func_02026db4(void *, Task *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
void func_020271bc(void *, s32, s32);
void func_0202fd90(Room *, s16);
void func_0202fd9c(Room *, s32, s32, s32);
void func_020306d0(Room *, s32, s32, s32);
void func_0203083c(Room *, s32, s32);
void func_020833ec(void *, s32, s32, const char *, const char *, Archive *);
void func_0208394c(void *, s32, s32, s32, s32);
void func_02083870(void *, s32, s16);
void func_020840a4(void *, s32, s16, s32, s32);
void func_020893b4(void *, s32, s32, s32);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_020894c4(void *, f32, f32);
s32 func_020970e0(void *);
void func_020989c4(void *, s32);
void func_0209bbf0(void *, s32, s32);
void func_0209e7a4(Drawer *, s32, s32, s32, void *);
void func_020b3a2c(void *, s32, s16, s32);
void func_020b3bc0(void *, s32);
void *func_020b696c(Scene *);
void *func_020b6984(Scene *);
void func_020b699c(Scene *, s16);
void func_020c3a6c(s32, void *, void *, s32);
extern const char *data_020fd260[];
extern const char data_020fd3ec[];
extern const char data_020fd3ec[];
extern const char data_020fd404[];
extern const char data_020fd41c[];
extern const char data_020fd434[];
extern void *data_020fdbd4;
extern u8 data_020fdd40[];
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fe2d4[];
extern u8 data_020fea78[];
extern u8 data_02104738[];
extern u8 data_0211020c[];

s32 func_020b6150(Scene *self, Task *task) {
    func_0200792c(data_020fdf08);
    func_02006510(data_020fdf08, 0);
    func_02007a44(data_020fdf08, 0);
    func_02005f30(data_020fde94, 0);
    func_02026db4(self->fader, task);
    func_02026eec(self->fader, 0x58);
    func_02026f48(self->fader, 0);
    if (task != 0) {
        Var var;
        var = task->get(0x5D);
        if (var.h.type == 0xA) {
            self->room = (Room *) var.obj;
        }
        func_020989c4(data_0211020c, 1);
    }
    self->unk_7A2 = func_020970e0(data_02104738);
    if (self->room == 0) {
        self->room    = self;
        self->ownRoom = 1;
    }
    func_02026d00(self->fader, 1);
    func_0200529c(data_020fdd78, 0xA);
    func_0200529c(data_020fdd78, 9);
    Archive archive;
    func_01ff9880(&archive, data_020fd3ec, data_020fd404);
    func_020833ec(data_020fea78, 7, 2, data_020fd260[15], 0, &archive);
    func_0208394c(data_020fea78, 7, 2, -1, -1);
    func_01ff98f8(&archive);
    func_020b699c(self, 1);
    if (self->ownRoom != 0) {
        for (s32 i = 0; i < 0x14; i++) {
            func_02083870(data_020fea78, 3, i);
            func_020840a4(data_020fea78, 3, i, 1, 1);
        }
        func_0209bbf0(func_020b696c(self), 1, -1);
        void *file = func_020b6984(self);
        func_01ff9880(file, data_020fd41c, data_020fd434);
        func_0202fd9c(self->room, 0x1E, 0x20, 0x20);
        Drawer drawer(func_020b696c(self));
        func_0209e7a4(&drawer, 1, 0, 0, file);
        self->angle = 3.1415927f;
        func_0202fd90(self->room, 0);
        func_020b3a2c(data_020fe2d4, 1, 0, 0);
        func_020b3bc0(data_020fe2d4, 2);
        func_020306d0(self->room, 1, 0, 0);
        if (data_020fdbd4 != 0) {
            func_020c3a6c(0, data_020fdbd4, (void *) 0x06820000, 0x8000);
        }
    } else {
        func_0203083c(self->room, 1, -1);
        func_020306d0(self->room, 1, 0, 0);
    }
    func_01ff9880(&archive, data_020fd3ec, data_020fd404);
    func_020833ec(data_020fea78, 6, 0, data_020fd260[13], 0, &archive);
    func_0208394c(data_020fea78, 6, 0, -1, -1);
    func_02005214(data_020fdd78);
    func_020833ec(data_020fea78, 7, 1, data_020fd260[14], 0, &archive);
    func_0208394c(data_020fea78, 7, 1, -1, -1);
    func_01ff98f8(&archive);
    func_020840a4(data_020fea78, 7, 2, 1, 1);
    func_02083870(data_020fea78, 7, 2);
    func_020893b4(self->camera, 0, 0, 0);
    func_020893fc(self->camera, 0, 0, 0xFF, 0xBF);
    func_02089414(self->camera, 0);
    func_020894c4(self->camera, 0.5f, 5.0f);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    if (func_02009524(data_020fdd40, 0xA) != 0) {
        self->unk_77C = 1;
    }
    func_020271bc(self->fader, 0x64, 0xFFFF);
    return 1;
}
}
