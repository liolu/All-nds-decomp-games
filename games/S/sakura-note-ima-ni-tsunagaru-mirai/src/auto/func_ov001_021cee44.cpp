/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct VObj {
    virtual void d0();
    virtual void release();
    u8 busy;
};

typedef struct { u8 pad0[0xB4]; s32 speed; u8 active; } Roll;
typedef struct { u8 pad0[0x18]; s32 mode; s32 time; } Ctrl;
typedef struct {
    u8 pad0[0x1DC];
    Roll *roll;         /* 0x1DC */
    Ctrl *ctrl;         /* 0x1E0 */
    s32 pad1E4;
    void *bg0;          /* 0x1E8 */
    void *bg1;          /* 0x1EC */
    void *bg2;          /* 0x1F0 */
} Ending;

extern "C" {
extern s32 data_021ba59c;
extern s32 data_021bca48;

s32 func_0206f3dc(void);
void func_0206f384(s32);
void func_02031348(s32, s32);
void func_020313a4(s32, s32);
s32 func_02031400(void);
void func_01ffebc8(void);
void func_02034c70(s32 *, s32, s32, s32);
void *func_0202d6b0(s32, s32);
Roll *func_ov001_021d0714(void *);
void *func_ov001_021d0928(void *, s32, s32, s32, s32);
void func_ov001_021d078c(Roll *, void *);
s32 func_ov001_021d08ec(Roll *);
void *func_0206e568(void *, u16, u16, u16, s32);
s32 func_0203dfb4(s32 *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(s32 *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ef50(void *, s32);
void func_0203c88c(s32 *, void *);
}

static inline void SetMode(Ctrl *ctrl, s32 time, s32 mode) {
    ctrl->time = time;
    ctrl->mode = mode;
}

static inline void Wait(s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        func_01ffebc8();
    }
}

static inline void AddLine(Ending *self, s32 id, s32 x, s32 y, s32 height) {
    void *line;

    line = func_0202d6b0(0x44, -4);
    if (line != 0) {
        line = func_ov001_021d0928(line, id, x, y, height);
    }
    func_ov001_021d078c(self->roll, line);
}

static inline void WaitFade(void) {
    while (func_02031400() != 0) {
        func_01ffebc8();
    }
}

static inline void Window(u16 a, u16 b, u16 c, s32 d) {
    VObj *win;

    win = (VObj *) func_0202d6b0(0x10, -4);
    if (win != 0) {
        win = (VObj *) func_0206e568(win, a, b, c, d);
    }
    while (win->busy != 0) {
        func_01ffebc8();
    }
    if (win != 0) {
        win->release();
    }
}

extern "C" void func_ov001_021cee44(Ending *self) {
    s32 saved;
    s32 i;
    Roll *roll;

    saved = func_0206f3dc();
    func_0206f384(0xA2C);
    func_02031348(8, 0);
    func_020313a4(8, 0);
    WaitFade();
    func_02034c70(&data_021ba59c, 2, 0x35E, 1);
    func_02034c70(&data_021ba59c, 1, 0x35E, 1);
    Wait(0x50);
    roll = (Roll *) func_0202d6b0(0xBC, -4);
    if (roll != 0) {
        roll = func_ov001_021d0714(roll);
    }
    self->roll = roll;
    self->roll->speed = 0x400;
    AddLine(self, 0x4, 0x58, 0x0, -1);
    AddLine(self, 0x3, 0x60, 0x14, -1);
    Wait(0x50);
    AddLine(self, 0x5, 0x5c, 0x14, -1);
    Wait(0x14a);
    AddLine(self, 0x6, 0x70, 0x0, -1);
    AddLine(self, 0x7, 0x48, 0x18, -1);
    Wait(0x136);
    AddLine(self, 0x8, 0x14, 0x0, -1);
    AddLine(self, 0x9, 0x64, 0x14, -1);
    Wait(0x140);
    AddLine(self, 0xa, 0x54, 0x0, -1);
    AddLine(self, 0xb, 0x30, 0x14, -1);
    Wait(0x17c);
    AddLine(self, 0xc, 0x38, 0x0, -1);
    AddLine(self, 0xd, 0x64, 0x14, -1);
    Wait(0xc8);
    AddLine(self, 0xe, 0x48, 0x0, -1);
    AddLine(self, 0xf, 0x60, 0x14, -1);
    Wait(0x140);
    AddLine(self, 0x10, 0x54, 0x0, -1);
    AddLine(self, 0x11, 0x28, 0x14, -1);
    Wait(0x1a4);
    AddLine(self, 0x12, 0x44, 0x0, -1);
    AddLine(self, 0x13, 0x60, 0x14, -1);
    Wait(0xf0);
    AddLine(self, 0x14, 0x34, 0x0, -1);
    AddLine(self, 0x15, 0x30, 0x14, -1);
    Wait(0x140);
    AddLine(self, 0x16, 0x38, 0x0, -1);
    AddLine(self, 0x17, 0x60, 0x14, -1);
    Wait(0x118);
    AddLine(self, 0x18, 0x54, 0x0, -1);
    AddLine(self, 0x19, 0x60, 0x14, -1);
    Wait(0xf0);
    AddLine(self, 0x1a, 0x38, 0x0, -1);
    AddLine(self, 0x1b, 0x60, 0x14, -1);
    Wait(0x140);
    AddLine(self, 0x1c, 0x60, 0x0, -1);
    AddLine(self, 0x1d, 0xc, 0x14, -1);
    Wait(0xdc);
    AddLine(self, 0x1e, 0x54, 0x0, -1);
    Wait(0x140);
    AddLine(self, 0x1f, 0x4a, 0x0, -1);
    Wait(0x50);
    AddLine(self, 0x20, 0x5a, 0x0, -1);
    Wait(0x104);
    AddLine(self, 0x21, 0x60, 0x0, -1);
    Wait(0x190);
    AddLine(self, 0x28, 0x62, 0x0, -1);
    AddLine(self, 0x29, 0x2c, 0x14, -1);
    Wait(0x1b8);
    AddLine(self, 0x2a, 0x2c, 0x0, -1);
    Wait(0xc8);
    AddLine(self, 0x2b, 0x40, 0x0, -1);
    Wait(0x60);
    AddLine(self, 0x2c, 0x40, 0x0, -1);
    Wait(0x48);
    AddLine(self, 0x2d, 0x60, 0x0, -1);
    Wait(0x50);
    AddLine(self, 0x2e, 0x40, 0x0, -1);
    Wait(0x48);
    AddLine(self, 0x2f, 0x60, 0x0, -1);
    Wait(0x50);
    AddLine(self, 0x30, 0x40, 0x0, -1);
    Wait(0x48);
    AddLine(self, 0x31, 0x20, 0x0, -1);
    Wait(0x50);
    AddLine(self, 0x32, 0x40, 0x0, -1);
    Wait(0x48);
    AddLine(self, 0x33, 0x20, 0x0, -1);
    Wait(0x190);
    AddLine(self, 0x26, 0x18, 0x0, -1);
    AddLine(self, 0x27, 0x20, 0x14, -1);
    Wait(0x1b8);
    AddLine(self, 0x22, 0x3c, 0x0, -1);
    AddLine(self, 0x23, 0x58, 0x14, -1);
    Wait(0x118);
    AddLine(self, 0x24, 0x48, 0x0, -1);
    AddLine(self, 0x25, 0x60, 0x14, -1);
    Wait(0x190);
    AddLine(self, 0x34, 0x40, 0x0, -1);
    AddLine(self, 0x35, 0x60, 0x20, -1);
    Wait(0x12c);
    AddLine(self, 0x36, 0x5a, 0x0, -1);
    AddLine(self, 0x37, 0x60, 0x14, -1);
    Wait(0xf0);
    AddLine(self, 0x38, 0x58, 0x0, -1);
    Wait(0x44);
    AddLine(self, 0x39, 0x60, 0x0, -1);
    Wait(0x104);
    AddLine(self, 0x3a, 0x66, 0x0, -1);
    Wait(0xdc);
    AddLine(self, 0x3b, 0x48, 0x0, -1);
    AddLine(self, 0x3c, 0x66, 0x14, -1);
    Wait(0x118);
    AddLine(self, 0x3d, 0x58, 0x0, -1);
    AddLine(self, 0x3e, 0x60, 0x14, -1);
    Wait(0x118);
    AddLine(self, 0x3f, 0x50, 0x0, -1);
    AddLine(self, 0x40, 0x60, 0x14, -1);
    Wait(0xf0);
    AddLine(self, 0x41, 0x54, 0x0, -1);
    AddLine(self, 0x42, 0x64, 0x14, -1);
    Wait(0xf0);
    AddLine(self, 0x43, 0x2c, 0x0, -1);
    Wait(0x80);
    AddLine(self, 0x44, 0x60, 0x0, -1);
    Wait(0x104);
    AddLine(self, 0x45, 0x60, 0x0, -1);
    Wait(0x104);
    AddLine(self, 0x46, 0x60, 0x0, -1);
    Wait(0x140);
    AddLine(self, 0x47, 0x48, 0x0, -1);
    AddLine(self, 0x48, 0x30, 0x14, -1);
    Wait(0xf0);
    AddLine(self, 0x49, 0x20, 0x0, -1);
    Wait(0x12c);
    AddLine(self, 0x4a, 0x60, 0x0, -1);
    Wait(0x12c);
    AddLine(self, 0x4b, 0x60, 0x0, -1);
    Wait(0x320);
    AddLine(self, 0x2, 0x28, 0x0, -1);
    AddLine(self, 0x3, 0x60, 0x14, -1);
    Wait(0x640);
    AddLine(self, 0x0, 0x70, 0x0, 0x1e0);
    AddLine(self, 0x1, 0x28, 0x18, 0x1e0);
    Wait(0x294);
    func_02031348(0xF0, 0x10);
    func_020313a4(0xF0, 0x10);
    WaitFade();
    do {
        func_01ffebc8();
    } while (func_ov001_021d08ec(self->roll) != 0);
    self->roll->active = 0;
    func_01ffebc8();
    Window(0x39C, 0x39D, 0x39A, 6);
    Window(0x399, 0x39B, 0x39A, 2);
    self->bg0 = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 0, -1, 0xF99, 0xF97, 0xF98, 0xF9B));
    func_0203ebdc(self->bg0, 0x80000, 0x60000);
    func_0203ef50(self->bg0, 1);
    self->bg1 = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 2, -1, 0xF99, 0xF97, 0xF9A, 0xF9B));
    func_0203ebdc(self->bg1, 0x80000, 0x60000);
    func_0203ef50(self->bg1, 0);
    self->bg2 = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 2, -1, 0xF99, 0xF97, 0xF9A, 0xF9B));
    func_0203ebdc(self->bg2, 0x80000, 0x60000);
    func_0203ef50(self->bg2, 2);
    func_02031348(0xF0, 0);
    func_020313a4(0xF0, 0);
    WaitFade();
    self->ctrl->mode = 2;
    i = 0;
    while (i++ < 0x4B0) {
        func_01ffebc8();
    }
    SetMode(self->ctrl, 0x12C, 0);
    func_02031348(0x12C, -0x10);
    func_020313a4(0x12C, -0x10);
    WaitFade();
    func_0206f384(saved);
    func_0203c88c(&data_021bca48, self->bg0);
    func_0203c88c(&data_021bca48, self->bg1);
    func_0203c88c(&data_021bca48, self->bg2);
    func_02034c70(&data_021ba59c, 2, 0x35D, 1);
    func_02034c70(&data_021ba59c, 1, 0x35D, 1);
}
