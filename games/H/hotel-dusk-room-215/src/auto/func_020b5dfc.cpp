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
void func_0209e788(Drawer *, void *);
void func_0209e790(Drawer *);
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
        func_0209e788(this, source);
    }
    ~Drawer() {
        func_0209e790(this);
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
void func_0200522c(void *);
void func_020052b4(void *, s32);
void func_02005f48(void *, s32);
void func_02006528(void *, s32);
void func_02007944(void *);
void func_02007a5c(void *, s32);
s32 func_0200953c(void *, s32);
void func_02026c20(void *, s32);
void func_02026cd4(void *, Task *);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
void func_020270dc(void *, s32, s32);
void func_0202fc8c(Room *, s16);
void func_0202fc98(Room *, s32, s32, s32);
void func_020305cc(Room *, s32, s32, s32);
void func_02030738(Room *, s32, s32);
void func_02082f9c(void *, s32, s32, const char *, const char *, Archive *);
void func_020834fc(void *, s32, s32, s32, s32);
void func_02083420(void *, s32, s16);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02088f64(void *, s32, s32, s32);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02089074(void *, f32, f32);
s32 func_020970d8(void *);
void func_020989bc(void *, s32);
void func_0209a0c0(const char *, ...);
void func_0209bbe8(void *, s32, s32);
void func_0209e79c(Drawer *, s32, s32, s32, void *);
void func_020b3700(void *, s32, s16, s32);
void func_020b3894(void *, s32);
void *func_020b6638(Scene *);
void *func_020b6650(Scene *);
void func_020b6668(Scene *, s16);
void func_020c3780(s32, void *, void *, s32);
extern const char *data_020fccb4[];
extern const char data_020fce40[];
extern const char data_020fce74[];
extern const char data_020fcea0[];
extern const char data_020fceb8[];
extern const char data_020fced0[];
extern const char data_020fcee8[];
extern void *data_020fd6d4;
extern u8 data_020fd840[];
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fddd4[];
extern u8 data_020fe578[];
extern u8 data_021046b8[];
extern u8 data_0211018c[];

s32 func_020b5dfc(Scene *self, Task *task) {
    func_02007944(data_020fda08);
    func_02006528(data_020fda08, 0);
    func_02007a5c(data_020fda08, 0);
    func_02005f48(data_020fd994, 0);
    func_02026cd4(self->fader, task);
    func_02026e0c(self->fader, 0x58);
    func_02026e68(self->fader, 0);
    if (task != 0) {
        Var var;
        var = task->get(0x5D);
        func_0209a0c0(data_020fce40, var.h.type, 0xA);
        if (var.h.type == 0xA) {
            self->room = (Room *) var.obj;
            func_0209a0c0(data_020fce74, self->room, var.obj);
        }
        func_020989bc(data_0211018c, 1);
    }
    self->unk_7A2 = func_020970d8(data_021046b8);
    if (self->room == 0) {
        self->room    = self;
        self->ownRoom = 1;
    }
    func_02026c20(self->fader, 1);
    func_020052b4(data_020fd878, 0xA);
    func_020052b4(data_020fd878, 9);
    Archive archive;
    func_01ff9880(&archive, data_020fcea0, data_020fceb8);
    func_02082f9c(data_020fe578, 7, 2, data_020fccb4[15], 0, &archive);
    func_020834fc(data_020fe578, 7, 2, -1, -1);
    func_01ff98f8(&archive);
    func_020b6668(self, 1);
    if (self->ownRoom != 0) {
        for (s32 i = 0; i < 0x14; i++) {
            func_02083420(data_020fe578, 3, i);
            func_02083c54(data_020fe578, 3, i, 1, 1);
        }
        func_0209bbe8(func_020b6638(self), 1, -1);
        void *file = func_020b6650(self);
        func_01ff9880(file, data_020fced0, data_020fcee8);
        func_0202fc98(self->room, 0x1E, 0x20, 0x20);
        Drawer drawer(func_020b6638(self));
        func_0209e79c(&drawer, 1, 0, 0, file);
        self->angle = 3.1415927f;
        func_0202fc8c(self->room, 0);
        func_020b3700(data_020fddd4, 1, 0, 0);
        func_020b3894(data_020fddd4, 2);
        func_020305cc(self->room, 1, 0, 0);
        if (data_020fd6d4 != 0) {
            func_020c3780(0, data_020fd6d4, (void *) 0x06820000, 0x8000);
        }
    } else {
        func_02030738(self->room, 1, -1);
        func_020305cc(self->room, 1, 0, 0);
    }
    func_01ff9880(&archive, data_020fcea0, data_020fceb8);
    func_02082f9c(data_020fe578, 6, 0, data_020fccb4[13], 0, &archive);
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_0200522c(data_020fd878);
    func_02082f9c(data_020fe578, 7, 1, data_020fccb4[14], 0, &archive);
    func_020834fc(data_020fe578, 7, 1, -1, -1);
    func_01ff98f8(&archive);
    func_02083c54(data_020fe578, 7, 2, 1, 1);
    func_02083420(data_020fe578, 7, 2);
    func_02088f64(self->camera, 0, 0, 0);
    func_02088fac(self->camera, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->camera, 0);
    func_02089074(self->camera, 0.5f, 5.0f);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    if (func_0200953c(data_020fd840, 0xA) != 0) {
        self->unk_77C = 1;
    }
    func_020270dc(self->fader, 0x64, 0xFFFF);
    return 1;
}
}
