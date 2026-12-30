#include "m2c.h"

typedef struct {
    s32 pos[3];
    s32 u[3];
    f32 ry;
    f32 rot;
    u8 active;
    u8 flags;
    s32 unk_24;
    s32 unk_28;
} Quad;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A2];
    s16 state;
    s16 step;
    s16 pad_2B2;
    s16 row;
    s32 timer;
    u32 blink;
    s16 alpha;
    s16 picked;
    u8 pad_2C4[0x40];
    s32 selected;
    u8 pad_308[8];
    f32 scroll;
    f32 target;
    s16 arrow;
    u8 pad_31A[0x132];
    Quad marks[40];
    Quad cells[40];
    u8 pad_120C[0x770];
    s16 unk_197C;
    s16 unk_197E;
    s16 unk_1980;
    s16 textX;
    s16 textY;
    u8 pad_1986[0x10];
    s16 mood;
    s16 unk_1998;
    s16 pad_199A;
    s16 slot;
} Obj;

s32 func_020098f8(void *);
s32 func_02009938(void *);
s32 func_0200982c(void *);
s32 func_02009834(void *, void *);
s32 func_020097c8(void *, void *);
s32 func_02009514(void *, s32);
void func_02009c44(void *, s32);
void func_02009d60(void *, s32);
void func_02009f04(void *, s32);
void func_0200a038(void *, s32, s32);
f32 func_020261e4(void *, s16);
f32 func_02026208(void *, s16);
void func_02026ed4(void *, s32);
void func_02026e98(void *, s32);
void func_020656e0(Obj *, s32, s32);
void func_02065730(Obj *, void *);
s16 *func_020997e4(void *, s16);
void func_0209a47c(void *, s32);
s32 func_ov020_021ff9c8(Obj *, f32, f32);
s16 func_ov020_02201b4c(Obj *, s16);
void func_ov020_021fff5c(Obj *);
extern u8 data_020fdc80[];
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_021105f8[];
extern u8 data_ov020_0220275c[];
extern u8 data_ov020_02202764[];
extern u8 data_ov020_02202a6c[];
extern u8 data_ov020_02202a3c[];

static inline s16 Half(s16 v) {
    return v / 2;
}
static inline f32 GetRatio(Obj *self) {
    return self->scroll / 14.0f;
}

s32 func_ov020_021fe5f8(Obj *self) {
    s16 px = func_020098f8(data_020fdc9a);
    s16 py = func_02009938(data_020fdc9a);
    f32 x  = func_020261e4(self->ctx, Half(px) * 2);
    f32 y  = func_02026208(self->ctx, Half(py) * 2);
    s32 hit;
    s32 changed;
    s16 id;
    s32 i;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0: {
                    s16 n;
                    self->slot = -1;
                    for (n = 0; n < 18; n++) {
                        if (*func_020997e4(data_021105f8, n) == 5) {
                            self->slot = n;
                            break;
                        }
                    }
                    self->timer = 0;
                    func_02026ed4(self->ctx, -1);
                    self->step++;
                    break;
                }
                case 1:
                    self->timer++;
                    if (self->timer >= 30) {
                        self->timer = 0;
                        switch (self->slot) {
                            case 7:
                                self->mood = 1;
                                break;
                            case 9:
                                self->mood = 2;
                                break;
                            case 4:
                                self->mood = 3;
                                break;
                            case 8:
                                self->mood = 4;
                                break;
                            default:
                                self->slot = 1;
                                self->mood = 5;
                                break;
                        }
                        func_020656e0(self, self->slot, 2);
                        if (self->slot == 4) {
                            func_02065730(self, data_ov020_02202764);
                        } else {
                            func_02065730(self, data_ov020_0220275c);
                        }
                        self->step++;
                    }
                    break;
                case 2:
                    func_02026e98(self->ctx, -1);
                    func_020656e0(self, 1, 2);
                    func_02065730(self, data_ov020_0220275c);
                    self->timer = 0;
                    self->step++;
                case 3:
                    self->timer++;
                    if (self->timer >= 30) {
                        self->step  = 0;
                        self->state = 1;
                    }
                    break;
            }
            break;
        case 1:
            if (func_02009834(data_020fdc9a, data_ov020_02202a6c) != 0) {
                if (self->scroll <= 0.0f) {
                    func_0200a038(data_020fe0a0, 2, 8);
                } else {
                    func_0200a038(data_020fe0a0, 7, 8);
                    self->arrow = 1;
                }
            } else if (self->arrow == 1 && func_020097c8(data_020fdc9a, data_ov020_02202a6c) != 0) {
                self->scroll -= 0.1f;
                if (self->scroll < 0.0f) {
                    self->scroll = 0.0f;
                }
            } else if (func_02009834(data_020fdc9a, data_ov020_02202a3c) != 0) {
                if (self->scroll >= 14.0f) {
                    func_0200a038(data_020fe0a0, 2, 8);
                } else {
                    func_0200a038(data_020fe0a0, 7, 8);
                    self->arrow = -1;
                }
            } else if (self->arrow == -1 && func_020097c8(data_020fdc9a, data_ov020_02202a3c) != 0) {
                self->scroll += 0.1f;
                if (self->scroll > 14.0f) {
                    self->scroll = 14.0f;
                }
            } else if (self->arrow != 0) {
                if (0.0f == self->scroll) {
                    self->target = 0.0f;
                } else if (14.0f == self->scroll) {
                    self->target = 14.0f;
                } else {
                    for (i = 0; i < 8; i++) {
                        if (self->scroll > 2.0f * (f32) i && self->scroll <= 2.0f * (f32) (i + 1)) {
                            if (self->arrow == -1) {
                                self->target = 2.0f * (f32) (i + 1);
                            } else if (self->arrow == 1) {
                                self->target = 2.0f * (f32) i;
                            }
                            self->state = 2;
                            break;
                        }
                    }
                }
                self->arrow = 0;
            } else {
                if (func_0200982c(data_020fdc9a) != 0) {
                    hit = func_ov020_021ff9c8(self, x + self->scroll, y);
                    if (hit != -1) {
                        changed = 0;
                        func_02009f04(data_020fe0a0, 1);
                        if (self->selected == hit) {
                            self->selected          = -1;
                            self->marks[hit].active = 0;
                            self->cells[hit].active = 0;
                            self->textY             = -1;
                            self->row               = -1;
                            func_02009d60(data_020fe0a0, 0);
                            func_0209a47c(data_021105f8, -1);
                            break;
                        }
                        id = func_ov020_02201b4c(self, hit);
                        if (id == -1) {
                            break;
                        }
                        if (id == -2) {
                            func_02009d60(data_020fe0a0, 0);
                        } else {
                            self->picked = id;
                            changed      = 1;
                        }
                        func_ov020_021fff5c(self);
                        self->selected                     = hit;
                        self->marks[hit].active            = 1;
                        self->cells[self->selected].active = 1;
                        func_0209a47c(data_021105f8, id);
                        self->unk_197C = 0;
                        self->unk_197E = 0;
                        self->unk_1980 = 0;
                        self->row      = -1;
                        self->blink    = 0;
                        self->alpha    = 0;
                        if (changed) {
                            self->state = 6;
                            self->timer = 0;
                            break;
                        }
                    }
                }
                if (func_02009514(data_020fdc80, 0) != 0 || func_02009514(data_020fdc80, 1) != 0) {
                    if (func_02009514(data_020fdc80, 0) != 0) {
                        self->target -= 2.0f;
                        if (self->target < 0.0f) {
                            self->target = 0.0f;
                        }
                    } else if (func_02009514(data_020fdc80, 1) != 0) {
                        self->target += 2.0f;
                        if (self->target > 14.0f) {
                            self->target = 14.0f;
                        }
                    }
                    self->timer  = 0;
                    self->scroll = self->target;
                    self->state  = 2;
                }
            }
            break;
        case 2:
            self->scroll += 0.4f * (self->target - self->scroll);
            GetRatio(self);
            self->timer++;
            if (self->timer > 10) {
                self->timer  = 0;
                self->scroll = self->target;
                GetRatio(self);
                self->state = 1;
            }
            break;
        case 6:
            self->timer++;
            if (self->timer <= 20) {
                func_02009c44(data_020fe0a0, self->picked);
                func_0209a47c(data_021105f8, self->picked);
                self->state = 1;
            }
            break;
    }
    self->blink++;
    self->blink &= 0x7F;
    self->alpha = self->blink >> 2;
    if (self->alpha < 15) {
        self->alpha = 0x1F - self->alpha;
    }
    return 0;
}
