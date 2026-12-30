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
void func_020a02cc(Drawer *, void *);
void func_020a02d4(Drawer *);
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
        func_020a02cc(this, source);
    }
    ~Drawer() {
        func_020a02d4(this);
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
void func_020052c0(void *);
void func_02005348(void *, s32);
void func_02005fdc(void *, s32);
void func_020065bc(void *, s32);
void func_020079d8(void *);
void func_02007af0(void *, s32);
void func_02027cbc(void *, s32);
void func_02027d70(void *, Task *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
void func_02028178(void *, s32, s32);
void func_020307d0(Room *, s16);
void func_020307dc(Room *, s32, s32, s32);
void func_02031110(Room *, s32, s32, s32);
void func_0203127c(Room *, s32, s32);
void func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
void func_02084d10(void *, s32, s32, s32, s32);
void func_02084c34(void *, s32, s16);
void func_02085468(void *, s32, s16, s32, s32);
void func_0208a778(void *, s32, s32, s32);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
s32 func_02098a88(void *);
void func_0209a500(void *, s32);
void func_0209d72c(void *, s32, s32);
void func_020a02e0(Drawer *, s32, s32, s32, void *);
void func_020b56dc(void *, s32, s16, s32);
void func_020b5870(void *, s32);
void *func_020b8724(Scene *);
void *func_020b873c(Scene *);
void func_020b8754(Scene *, s16);
void func_020c5928(s32, void *, void *, s32);
extern const char *data_02100248[];
extern const char data_021003d4[];
extern const char data_021003d4[];
extern const char data_021003ec[];
extern const char data_02100404[];
extern const char data_0210041c[];
extern void *data_02100bb4;
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_021012b4[];
extern u8 data_02101a58[];
extern u8 data_02107b98[];
extern u8 data_02113694[];

s32 func_020b7f24(Scene *self, Task *task) {
    func_020079d8(data_02100ee8);
    func_020065bc(data_02100ee8, 0);
    func_02007af0(data_02100ee8, 0);
    func_02005fdc(data_02100e74, 0);
    func_02027d70(self->fader, task);
    func_02027ea8(self->fader, 0x58);
    func_02027f04(self->fader, 0);
    if (task != 0) {
        Var var;
        var = task->get(0x5D);
        if (var.h.type == 0xA) {
            self->room = (Room *) var.obj;
        }
        func_0209a500(data_02113694, 1);
    }
    self->unk_7A2 = func_02098a88(data_02107b98);
    if (self->room == 0) {
        self->room    = self;
        self->ownRoom = 1;
    }
    func_02027cbc(self->fader, 1);
    func_02005348(data_02100d58, 0xA);
    func_02005348(data_02100d58, 9);
    Archive archive;
    func_01ff9880(&archive, data_021003d4, data_021003ec);
    func_020847b0(data_02101a58, 7, 2, data_02100248[15], 0, &archive);
    func_02084d10(data_02101a58, 7, 2, -1, -1);
    func_01ff98f8(&archive);
    func_020b8754(self, 1);
    if (self->ownRoom != 0) {
        for (s32 i = 0; i < 0x14; i++) {
            func_02084c34(data_02101a58, 3, i);
            func_02085468(data_02101a58, 3, i, 1, 1);
        }
        func_0209d72c(func_020b8724(self), 1, -1);
        void *file = func_020b873c(self);
        func_01ff9880(file, data_02100404, data_0210041c);
        func_020307dc(self->room, 0x1E, 0x20, 0x20);
        Drawer drawer(func_020b8724(self));
        func_020a02e0(&drawer, 1, 0, 0, file);
        self->angle = 3.1415927f;
        func_020307d0(self->room, 0);
        func_020b56dc(data_021012b4, 1, 0, 0);
        func_020b5870(data_021012b4, 2);
        func_02031110(self->room, 1, 0, 0);
        if (data_02100bb4 != 0) {
            func_020c5928(0, data_02100bb4, (void *) 0x06820000, 0x8000);
        }
    } else {
        func_0203127c(self->room, 1, -1);
        func_02031110(self->room, 1, 0, 0);
    }
    func_01ff9880(&archive, data_021003d4, data_021003ec);
    func_020847b0(data_02101a58, 6, 0, data_02100248[13], 0, &archive);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020052c0(data_02100d58);
    func_020847b0(data_02101a58, 7, 1, data_02100248[14], 0, &archive);
    func_02084d10(data_02101a58, 7, 1, -1, -1);
    func_01ff98f8(&archive);
    func_02085468(data_02101a58, 7, 2, 1, 1);
    func_02084c34(data_02101a58, 7, 2);
    func_0208a778(self->camera, 0, 0, 0);
    func_0208a7c0(self->camera, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->camera, 0);
    func_0208a888(self->camera, 0.5f, 5.0f);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_02028178(self->fader, 0x64, 0xFFFF);
    return 1;
}
}
