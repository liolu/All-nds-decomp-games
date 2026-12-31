/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Task {
    virtual void d0();
    virtual void Release();
    u8 busy;
};

typedef struct {
    u32 a : 1;
    u32 pad : 8;
    u32 b : 1;
} Flags;

typedef struct {
    u8 pad0[0x1C];
    Flags flags;
    u8 pad20[0xC7 - 0x20];
    s8 c7;
    u8 padC8[0xF8 - 0xC8];
    u16 f8;
    u16 fa;
    u16 fc;
} Self;

typedef struct {
    u8 pad0[0x3108];
    s32 state;
    s32 sub;
} Sys;

typedef struct {
    u8 pad0[0x18];
    s32 x;
    s32 y;
} Disp;

typedef struct {
    u8 pad0[0x1C];
    s32 flags;
} Ctl;

extern "C" {
void func_02054fe4(Self *, s32);
void func_02056040(Self *);
void func_020560a4(Self *);
void func_02055a98(Self *, s32, s32);
Task *func_0206e568(void *, s32, s32, s32, s32);
void func_01ffebc8(void);
void *func_0202d6b0(u32, s32);
extern Disp data_021b1b7c;
extern Sys *data_021c1500;
extern Ctl data_021c1518;

static inline s32 IsDone(void) {
    if (data_021c1500->state == 2) {
        return 1;
    }
    return 0;
}

void func_02054e7c(Self *self) {
    Task *task;

    func_02054fe4(self, 0);
    func_02056040(self);
    func_020560a4(self);
    if (!self->flags.b) {
        return;
    }
    func_02055a98(self, self->c7, 1);
    if (self->flags.a) {
        task = (Task *) func_0202d6b0(0x10, -4);
        if (task != 0) {
            task = func_0206e568(task, self->f8, self->fc, self->fa, 3);
        }
        while (task->busy) {
            func_01ffebc8();
        }
        if (task != 0) {
            task->Release();
        }
        data_021b1b7c.x = 0;
        data_021b1b7c.y = 0;
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1900;
    } else {
        Sys *sys = data_021c1500;
        if (sys->state == 5) {
            sys->state = 6;
        }
        sys->sub = 0;
        data_021c1518.flags &= ~0x80;
        while (!IsDone()) {
            func_01ffebc8();
        }
    }
}
}
