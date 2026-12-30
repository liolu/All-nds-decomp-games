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
void func_020a0234(Drawer *, void *);
void func_020a023c(Drawer *);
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
        func_020a0234(this, source);
    }
    ~Drawer() {
        func_020a023c(this);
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
void func_02005204(void *);
void func_0200528c(void *, s32);
void func_02005f20(void *, s32);
void func_02006500(void *, s32);
void func_0200791c(void *);
void func_02007a34(void *, s32);
void func_02027698(void *, s32);
void func_0202774c(void *, Task *);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
void func_02027b54(void *, s32, s32);
void func_0203019c(Room *, s16);
void func_020301a8(Room *, s32, s32, s32);
void func_02030adc(Room *, s32, s32, s32);
void func_02030c48(Room *, s32, s32);
void func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
void func_0208421c(void *, s32, s32, s32, s32);
void func_02084140(void *, s32, s16);
void func_02084974(void *, s32, s16, s32, s32);
void func_02089c84(void *, s32, s32, s32);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d94(void *, f32, f32);
s32 func_020989ec(void *);
void func_0209a464(void *, s32);
void func_0209d694(void *, s32, s32);
void func_020a0248(Drawer *, s32, s32, s32, void *);
void func_020b4e8c(void *, s32, s16, s32);
void func_020b5020(void *, s32);
void *func_020b7ed4(Scene *);
void *func_020b7eec(Scene *);
void func_020b7f04(Scene *, s16);
void func_020c3260(s32, void *, void *, s32);
extern const char *data_020fd168[];
extern const char data_020fd238[];
extern const char data_020fd250[];
extern const char data_020fd268[];
extern const char data_020fd280[];
extern void *data_020fdb14;
extern u8 data_020fdcb8[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe218[];
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];
extern u8 data_021105f8[];

s32 func_020b76d4(Scene *self, Task *task) {
    func_0200791c(data_020fde48);
    func_02006500(data_020fde48, 0);
    func_02007a34(data_020fde48, 0);
    func_02005f20(data_020fddd4, 0);
    func_0202774c(self->fader, task);
    func_02027884(self->fader, 0x58);
    func_020278e0(self->fader, 0);
    if (task != 0) {
        Var var;
        var = task->get(0x5D);
        if (var.h.type == 0xA) {
            self->room = (Room *) var.obj;
        }
        func_0209a464(data_021105f8, 1);
    }
    self->unk_7A2 = func_020989ec(data_02104afc);
    if (self->room == 0) {
        self->room    = self;
        self->ownRoom = 1;
    }
    func_02027698(self->fader, 1);
    func_0200528c(data_020fdcb8, 0xA);
    func_0200528c(data_020fdcb8, 9);
    Archive archive;
    func_01ff9880(&archive, data_020fd238, data_020fd250);
    func_02083cbc(data_020fe9bc, 7, 2, data_020fd168[6], 0, &archive);
    func_0208421c(data_020fe9bc, 7, 2, -1, -1);
    func_01ff98f8(&archive);
    func_020b7f04(self, 1);
    if (self->ownRoom != 0) {
        for (s32 i = 0; i < 0x14; i++) {
            func_02084140(data_020fe9bc, 3, i);
            func_02084974(data_020fe9bc, 3, i, 1, 1);
        }
        func_0209d694(func_020b7ed4(self), 1, -1);
        void *file = func_020b7eec(self);
        func_01ff9880(file, data_020fd268, data_020fd280);
        func_020301a8(self->room, 0x1E, 0x20, 0x20);
        Drawer drawer(func_020b7ed4(self));
        func_020a0248(&drawer, 1, 0, 0, file);
        self->angle = 3.1415927f;
        func_0203019c(self->room, 0);
        func_020b4e8c(data_020fe218, 1, 0, 0);
        func_020b5020(data_020fe218, 2);
        func_02030adc(self->room, 1, 0, 0);
        if (data_020fdb14 != 0) {
            func_020c3260(0, data_020fdb14, (void *) 0x06820000, 0x8000);
        }
    } else {
        func_02030c48(self->room, 1, -1);
        func_02030adc(self->room, 1, 0, 0);
    }
    func_01ff9880(&archive, data_020fd238, data_020fd250);
    func_02083cbc(data_020fe9bc, 6, 0, data_020fd168[4], 0, &archive);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02005204(data_020fdcb8);
    func_02083cbc(data_020fe9bc, 7, 1, data_020fd168[5], 0, &archive);
    func_0208421c(data_020fe9bc, 7, 1, -1, -1);
    func_01ff98f8(&archive);
    func_02084974(data_020fe9bc, 7, 2, 1, 1);
    func_02084140(data_020fe9bc, 7, 2);
    func_02089c84(self->camera, 0, 0, 0);
    func_02089ccc(self->camera, 0, 0, 0xFF, 0xBF);
    func_02089ce4(self->camera, 0);
    func_02089d94(self->camera, 0.5f, 5.0f);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_02027b54(self->fader, 0x64, 0xFFFF);
    return 1;
}
}
