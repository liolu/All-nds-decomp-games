#include "m2c.h"

struct Archive;
struct Obj;

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, void *, void *);
s32 func_01ff98f8(Archive *);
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

struct Entry {
    s32 x;
    s32 y;
    s32 scale;
    s32 dx;
    s32 dy;
    s32 unk_14[2];
    s16 kind;
    s16 image;
};

struct Obj {
    u8 pad_000[0xC];
    u8 ctx[0x29C];
    s16 mode;
    s16 state;
    s16 step;
    s16 timer;
    u8 pad_2B0[0x3D];
    u8 dragging;
    u8 pad_2EE[2];
    s32 selected;
    s32 frame;
    u8 unk_2F8;
    u8 pad_2F9[0x123];
    Entry entries[6];
    u8 pad_4DC[0x80];
    s16 alpha;
    s16 alpha2;
    u8 command[0x20];
};

struct Drag {
    s32 scale;
    s32 count;
};

extern "C" {
s32 func_020097c4(void *);
s32 func_0200983c(void *);
s32 func_02009844(void *, void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
f32 func_0202591c(void *, s16);
f32 func_02025940(void *, s16);
s32 func_020259c0(void *, s32, s32, s32);
void func_020265b8(void *, s32);
void func_02026c78(void *, s32);
void func_02026f48(void *, s16);
void func_02065278(Obj *);
s32 func_020833ec(void *, s32, s16, void *, void *, Archive *);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
s32 func_020a63a0(void *, s16, s16, s16);
s32 func_020a63e8(void *);
s32 func_ov033_021fdf78(Obj *, f32, f32);
s32 func_ov033_021fe060(Obj *);
s16 func_ov033_021ff9f0(Obj *, s32);
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern Drag data_ov033_021ffda0;
extern u8 data_ov033_021ffed0[];
extern u8 data_ov033_021ffeec[];
extern u8 data_ov033_021fffc0[];
extern u8 data_ov033_02200020[];
extern u8 data_ov033_02200030[];
extern u8 data_ov033_02200040[];

s32 func_ov033_021fd3e0(Obj *self) {
    s16 touchX = func_02009908(data_020fdd5a);
    s16 touchY = func_02009948(data_020fdd5a);
    f32 x      = func_0202591c(self->ctx, touchX);
    f32 y      = func_02025940(self->ctx, touchY);
    s32 i;

    for (i = 0; i < 6; i++) {
        self->entries[i].image = func_020259c0(self->ctx, self->entries[i].image - 1, 0, 5);
    }
    switch (self->state) {
        case 0:
            self->state = 1;
            break;
        case 1:
            if (self->dragging == 0) {
                if (func_0200983c(data_020fdd5a) != 0) {
                    s32 hit = func_ov033_021fdf78(self, x, y);
                    if (hit != -1) {
                        self->dragging = 1;
                        self->selected = hit;
                        self->entries[self->selected].dx =
                            (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->entries[self->selected].x;
                        self->entries[self->selected].dy =
                            (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f) - self->entries[self->selected].y;
                        s32 index                  = self->selected;
                        data_ov033_021ffda0.scale  = self->entries[index].scale;
                        self->entries[index].scale = 0xE66;
                    }
                }
            } else if (func_020097c4(data_020fdd5a) != 0) {
                self->entries[self->selected].x =
                    (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->entries[self->selected].dx;
                self->entries[self->selected].y =
                    (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f) - self->entries[self->selected].dy;
                self->entries[self->selected].image = func_020259c0(self->ctx, self->entries[self->selected].image + 2, 0, 5);
            } else {
                self->dragging                      = 0;
                self->frame                         = 0;
                self->entries[self->selected].kind  = func_ov033_021ff9f0(self, self->selected);
                self->entries[self->selected].scale = data_ov033_021ffda0.scale;
                if (self->entries[self->selected].kind != 0) {
                    func_0200a048(data_020fe160, 0, 0x35);
                    func_02026f48(self->ctx, 1);
                }
            }
            if (func_ov033_021fe060(self) != 0) {
                self->state = 2;
                self->step  = 0;
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    if (func_02009844(data_020fdd5a, data_ov033_02200030) != 0) {
                        self->unk_2F8 = 1;
                        self->step++;
                    } else if (func_02009844(data_020fdd5a, data_ov033_02200020) != 0) {
                        self->step  = 0;
                        self->state = 3;
                    }
                    break;
                case 1:
                    self->alpha2++;
                    if (self->alpha2 >= 0x1F) {
                        self->alpha2 = 0x1F;
                        self->step   = 0;
                    }
                    break;
            }
            break;
        case 3:
            switch (self->step) {
                case 0: {
                    s16 k;
                    func_0200a048(data_020fe160, 0, 0x35);
                    for (k = 4; k <= 9; k++) {
                        func_020840a4(data_020fea78, 6, k, 1, 1);
                        func_02083870(data_020fea78, 6, k);
                    }
                    self->step++;
                    break;
                }
                case 1:
                    Archive archive;
                    func_01ff9880(&archive, data_ov033_021ffed0, data_ov033_021ffeec);
                    func_020833ec(data_020fea78, 6, 10, data_ov033_021fffc0, 0, &archive);
                    func_020a63a0(self->command, 6, 10, 0);
                    func_01ff98f8(&archive);
                    self->alpha = 0;
                    self->step++;
                    break;
                case 2:
                    if (func_020a63e8(self->command) == 0) {
                        break;
                    }
                    self->step++;
                    break;
                case 3:
                    self->alpha++;
                    if (self->alpha < 0x1F) {
                        break;
                    }
                    self->step++;
                    break;
                case 4:
                    if (self->unk_2F8 == 0 && func_02009844(data_020fdd5a, data_ov033_02200030) != 0) {
                        self->unk_2F8 = 1;
                        self->step++;
                    }
                    if (func_02009844(data_020fdd5a, data_ov033_02200040) == 0) {
                        break;
                    }
                    self->state = 4;
                    self->step  = 0;
                    func_02026c78(self->ctx, 0x3C);
                    func_02026f48(self->ctx, 0);
                    func_020265b8(self->ctx, -1);
                    self->state = 4;
                    break;
                case 5:
                    self->alpha2++;
                    if (self->alpha2 < 0x1F) {
                        break;
                    }
                    self->alpha2 = 0x1F;
                    self->step--;
                    break;
            }
            break;
        case 4:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02065278(self);
                self->state = 5;
            }
            break;
        case 5:
            self->timer++;
            if (self->timer > 0x78) {
                self->timer = 0;
                self->state = 0;
                self->mode  = 3;
            }
            break;
    }
    return 0;
}
}
