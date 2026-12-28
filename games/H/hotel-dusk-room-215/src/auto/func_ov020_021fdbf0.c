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

s32 func_02009920(void *);
s32 func_02009960(void *);
s32 func_02009854(void *);
s32 func_0200985c(void *, void *);
s32 func_020097f0(void *, void *);
s32 func_0200953c(void *, s32);
void func_02009c6c(void *, s32);
void func_02009d88(void *, s32);
void func_02009f2c(void *, s32);
void func_0200a060(void *, s32, s32);
f32 func_0202583c(void *, s16);
f32 func_02025860(void *, s16);
void func_020264d8(void *, s32);
void func_0202649c(void *, s32);
void func_02064b18(Obj *, s32, s32);
void func_02064b68(Obj *, void *);
s16 *func_02097d80(void *, s16);
void func_020989d4(void *, s32);
s32 func_ov020_021fefb4(Obj *, f32, f32);
s16 func_ov020_0220113c(Obj *, s16);
void func_ov020_021ff54c(Obj *);
extern u8 data_020fd840[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_0211018c[];
extern u8 data_ov020_02201da4[];
extern u8 data_ov020_02201dac[];
extern u8 data_ov020_02201f7c[];
extern u8 data_ov020_02201f8c[];

static inline s16 Half(s16 v) {
    return v / 2;
}
static inline f32 GetRatio(Obj *self) {
    return self->scroll / 14.0f;
}

s32 func_ov020_021fdbf0(Obj *self) {
    s16 px = func_02009920(data_020fd85a);
    s16 py = func_02009960(data_020fd85a);
    f32 x  = func_0202583c(self->ctx, Half(px) * 2);
    f32 y  = func_02025860(self->ctx, Half(py) * 2);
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
                        if (*func_02097d80(data_0211018c, n) == 5) {
                            self->slot = n;
                            break;
                        }
                    }
                    self->timer = 0;
                    func_020264d8(self->ctx, -1);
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
                        func_02064b18(self, self->slot, 2);
                        if (self->slot == 4) {
                            func_02064b68(self, data_ov020_02201dac);
                        } else {
                            func_02064b68(self, data_ov020_02201da4);
                        }
                        self->step++;
                    }
                    break;
                case 2:
                    func_0202649c(self->ctx, -1);
                    func_02064b18(self, 1, 2);
                    func_02064b68(self, data_ov020_02201da4);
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
            if (func_0200985c(data_020fd85a, data_ov020_02201f7c) != 0) {
                if (self->scroll <= 0.0f) {
                    func_0200a060(data_020fdc60, 2, 8);
                } else {
                    func_0200a060(data_020fdc60, 7, 8);
                    self->arrow = 1;
                }
            } else if (self->arrow == 1 && func_020097f0(data_020fd85a, data_ov020_02201f7c) != 0) {
                self->scroll -= 0.1f;
                if (self->scroll < 0.0f) {
                    self->scroll = 0.0f;
                }
            } else if (func_0200985c(data_020fd85a, data_ov020_02201f8c) != 0) {
                if (self->scroll >= 14.0f) {
                    func_0200a060(data_020fdc60, 2, 8);
                } else {
                    func_0200a060(data_020fdc60, 7, 8);
                    self->arrow = -1;
                }
            } else if (self->arrow == -1 && func_020097f0(data_020fd85a, data_ov020_02201f8c) != 0) {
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
                if (func_02009854(data_020fd85a) != 0) {
                    hit = func_ov020_021fefb4(self, x + self->scroll, y);
                    if (hit != -1) {
                        changed = 0;
                        func_02009f2c(data_020fdc60, 1);
                        if (self->selected == hit) {
                            self->selected          = -1;
                            self->marks[hit].active = 0;
                            self->cells[hit].active = 0;
                            self->textY             = -1;
                            self->row               = -1;
                            func_02009d88(data_020fdc60, 0);
                            func_020989d4(data_0211018c, -1);
                            break;
                        }
                        id = func_ov020_0220113c(self, hit);
                        if (id == -1) {
                            break;
                        }
                        if (id == -2) {
                            func_02009d88(data_020fdc60, 0);
                        } else {
                            self->picked = id;
                            changed      = 1;
                        }
                        func_ov020_021ff54c(self);
                        self->selected                     = hit;
                        self->marks[hit].active            = 1;
                        self->cells[self->selected].active = 1;
                        func_020989d4(data_0211018c, id);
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
                if (func_0200953c(data_020fd840, 0) != 0 || func_0200953c(data_020fd840, 1) != 0) {
                    if (func_0200953c(data_020fd840, 0) != 0) {
                        self->target -= 2.0f;
                        if (self->target < 0.0f) {
                            self->target = 0.0f;
                        }
                    } else if (func_0200953c(data_020fd840, 1) != 0) {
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
                func_02009c6c(data_020fdc60, self->picked);
                func_020989d4(data_0211018c, self->picked);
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
