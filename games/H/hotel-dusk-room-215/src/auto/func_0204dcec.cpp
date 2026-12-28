#include "m2c.h"

extern "C" {
class Layer {
public:
    virtual void unk_00();
    virtual void unk_04();
    virtual void Draw(s32 side);
    virtual void Update(s32 side);
    virtual s32 IsDone();
};
struct Track {
    s32 value;
    u8 unk_04[0x10];
};
struct Bg {
    u8 unk_000[0x130];
};
struct Sprite {
    u8 unk_000[0x340];
};
struct ItemBar {
    u8 unk_000[0x138];
    u8 draw;
};
struct Obj {
    u8 unk_0000[2];
    u8 unk_0002[0x160];
    s16 mode;
    u8 unk_0164[4];
    s16 side;
    s16 anim[2];
    s16 last[2];
    s16 frame[2];
    s16 loop[2];
    s16 active[2];
    u8 unk_017E[8];
    s16 blink[2];
    u8 unk_018A[0xC];
    u8 swapped;
    u8 unk_0197[0x25];
    Bg bg[2];
    u8 unk_041C[0x2C];
    void *view;
    void *movie;
    u8 unk_0450[0x150];
    ItemBar items;
    u8 unk_06D9[0x1CB];
    Sprite sprites[2];
    u8 unk_0F24[0xD8];
    Layer *back;
    Layer *front;
    Layer *extra;
    Track tracks[2];
    u8 unk_1030[0x20];
    s32 scene;
};
struct Overlays {
    u8 unk_0000[0x5C8];
    void *puzzle;
    Layer *event;
};

void func_0204f870(Obj *);
void func_0204e2c0(Obj *, s32);
void func_0204f72c(Obj *, s32, s32);
void func_0204f998(Obj *);
void func_020304e8(s32);
void func_0203904c(void *);
void func_0204f77c(Obj *);
void func_02059a5c(void *);
void func_0204e7cc(Obj *);
void func_020863e8(Bg *);
void func_02091a70(Sprite *);
void func_02086448(Bg *);
void func_0204e8f0(Obj *);
void func_02091a60(Sprite *);
void func_0205cca0(ItemBar *, s32);
void func_020842e0(void *, s32, s32, s32, s16, s32, u16, u8);
s16 func_020885c4(Bg *);
extern s32 data_020fe578[];

static inline f32 Abs(f32 v) {
    return v < 0.0f ? 0.0f - v : v;
}

static inline s32 IsShown(Obj *self) {
    return self->swapped ? self->side == 1 : self->side == 0;
}

void func_0204dcec(Obj *self) {
    s32 draw;
    s32 other;
    f32 speed;
    s16 level;
    s16 alpha;

    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    draw                         = 1;
    other                        = 1 - self->side;
    if (self->unk_0000[other]) {
        self->blink[other] = 1;
    } else {
        self->blink[other] = 0;
    }
    if (((Overlays *) self)->event != 0) {
        if (self->side == 1) {
            if (((Overlays *) self)->event->IsDone() == 0) {
                if (self->back != 0) {
                    self->back->Draw(self->side);
                }
                ((Overlays *) self)->event->Update(self->side);
                if (self->front != 0) {
                    self->front->Draw(self->side);
                }
                func_0204f870(self);
                if (self->active[0] != 0 && self->anim[0] != 0x65) {
                    func_0204e2c0(self, 0);
                }
            }
            draw = 0;
        }
    } else if (((Overlays *) self)->puzzle != 0) {
        if (self->side == 1) {
            if (self->active[0] != 0 && self->anim[0] != 0x65) {
                func_0204f72c(self, 1, 0);
            }
            func_0204f998(self);
            if (self->front != 0) {
                self->front->Draw(self->side);
            }
            func_020304e8(self->scene);
            draw = 0;
        }
    } else if (self->mode != 0) {
        if (self->mode == 1) {
            if (self->side == 1) {
                func_0203904c(self->view);
                if (self->active[0] != 0 && self->anim[0] != 0x65) {
                    func_0204f72c(self, 1, 1);
                }
                if (self->extra != 0) {
                    self->extra->Draw(1);
                }
                func_0204f77c(self);
                draw = 0;
            }
        } else if (self->mode == 2) {
            if (self->side == 1) {
                if (self->back != 0) {
                    self->back->Draw(self->side);
                }
                func_02059a5c(self->movie);
                func_0204e2c0(self, 0);
                if (self->front != 0) {
                    self->front->Draw(self->side);
                }
                func_0204f870(self);
                func_0204e2c0(self, 1);
                draw = 0;
            }
        } else if (self->mode == 0xFF && self->side == 1) {
            draw = 0;
        }
    }
    if (draw == 0) {
        return;
    }
    if (self->back != 0) {
        self->back->Draw(self->side);
    }
    if (self->side < 0) {
        return;
    }
    if (self->blink[1 - self->side] != 0) {
        func_0204e7cc(self);
    }
    other = 1 - self->side;
    if (self->anim[other] != 0x11 || self->frame[other] >= 6) {
        func_020863e8(&self->bg[other]);
    }
    func_02091a70(&self->sprites[1 - self->side]);
    other = 1 - self->side;
    if (self->anim[other] != 0x11 || self->frame[other] >= 6) {
        func_02086448(&self->bg[other]);
    } else {
        func_0204e8f0(self);
    }
    func_02091a60(&self->sprites[1 - self->side]);
    func_0204e2c0(self, 0);
    if (self->front != 0) {
        self->front->Draw(self->side);
    }
    if (IsShown(self)) {
        func_0205cca0(&self->items, self->items.draw);
    }
    speed = (f32) self->tracks[1 - self->side].value / 4096.0f;
    level = (s16) (s32) (0.5f + 31.0f * (Abs(speed) / 16.0f));
    if (level > 30) {
        level = 30;
    }
    if (level > 0) {
        if (speed > 0.0f) {
            func_020842e0(data_020fe578, 1, 0, 0xB33, level, 9, 0x7FFF, 0);
        } else {
            func_020842e0(data_020fe578, 1, 1, 0xB33, level, 9, 0x7FFF, 0);
        }
    }
    alpha = func_020885c4(&self->bg[1 - self->side]);
    if (self->anim[1 - self->side] == 0x11) {
        alpha = 0;
    }
    if (alpha != 0) {
        func_020842e0(data_020fe578, 1, 1, 0xCCD, alpha, 9, 0x7FFF, 0);
    }
    func_0204e2c0(self, 1);
}
}
