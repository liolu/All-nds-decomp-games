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

s32 func_02009908(void *);
s32 func_02009948(void *);
s32 func_0200983c(void *);
s32 func_02009844(void *, void *);
s32 func_020097d8(void *, void *);
s32 func_02009524(void *, s32);
void func_02009c54(void *, s32);
void func_02009d70(void *, s32);
void func_02009f14(void *, s32);
void func_0200a048(void *, s32, s32);
f32 func_0202591c(void *, s16);
f32 func_02025940(void *, s16);
void func_020265b8(void *, s32);
void func_0202657c(void *, s32);
void func_02064fcc(Obj *, s32, s32);
void func_0206501c(Obj *, void *);
s16 *func_02097d88(void *, s16);
void func_020989dc(void *, s32);
s32 func_ov020_021fefa0(Obj *, f32, f32);
s16 func_ov020_02201128(Obj *, s16);
void func_ov020_021ff538(Obj *);
extern u8 data_020fdd40[];
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_0211020c[];
extern u8 data_ov020_02201d24[];
extern u8 data_ov020_02201d2c[];
extern u8 data_ov020_02201efc[];
extern u8 data_ov020_02201f0c[];

static inline s16 Half(s16 v) {
    return v / 2;
}
static inline f32 GetRatio(Obj *self) {
    return self->scroll / 14.0f;
}

s32 func_ov020_021fdbdc(Obj *self) {
    s16 px = func_02009908(data_020fdd5a);
    s16 py = func_02009948(data_020fdd5a);
    f32 x  = func_0202591c(self->ctx, Half(px) * 2);
    f32 y  = func_02025940(self->ctx, Half(py) * 2);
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
                        if (*func_02097d88(data_0211020c, n) == 5) {
                            self->slot = n;
                            break;
                        }
                    }
                    self->timer = 0;
                    func_020265b8(self->ctx, -1);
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
                        func_02064fcc(self, self->slot, 2);
                        if (self->slot == 4) {
                            func_0206501c(self, data_ov020_02201d2c);
                        } else {
                            func_0206501c(self, data_ov020_02201d24);
                        }
                        self->step++;
                    }
                    break;
                case 2:
                    func_0202657c(self->ctx, -1);
                    func_02064fcc(self, 1, 2);
                    func_0206501c(self, data_ov020_02201d24);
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
            if (func_02009844(data_020fdd5a, data_ov020_02201efc) != 0) {
                if (self->scroll <= 0.0f) {
                    func_0200a048(data_020fe160, 2, 8);
                } else {
                    func_0200a048(data_020fe160, 7, 8);
                    self->arrow = 1;
                }
            } else if (self->arrow == 1 && func_020097d8(data_020fdd5a, data_ov020_02201efc) != 0) {
                self->scroll -= 0.1f;
                if (self->scroll < 0.0f) {
                    self->scroll = 0.0f;
                }
            } else if (func_02009844(data_020fdd5a, data_ov020_02201f0c) != 0) {
                if (self->scroll >= 14.0f) {
                    func_0200a048(data_020fe160, 2, 8);
                } else {
                    func_0200a048(data_020fe160, 7, 8);
                    self->arrow = -1;
                }
            } else if (self->arrow == -1 && func_020097d8(data_020fdd5a, data_ov020_02201f0c) != 0) {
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
                if (func_0200983c(data_020fdd5a) != 0) {
                    hit = func_ov020_021fefa0(self, x + self->scroll, y);
                    if (hit != -1) {
                        changed = 0;
                        func_02009f14(data_020fe160, 1);
                        if (self->selected == hit) {
                            self->selected          = -1;
                            self->marks[hit].active = 0;
                            self->cells[hit].active = 0;
                            self->textY             = -1;
                            self->row               = -1;
                            func_02009d70(data_020fe160, 0);
                            func_020989dc(data_0211020c, -1);
                            break;
                        }
                        id = func_ov020_02201128(self, hit);
                        if (id == -1) {
                            break;
                        }
                        if (id == -2) {
                            func_02009d70(data_020fe160, 0);
                        } else {
                            self->picked = id;
                            changed      = 1;
                        }
                        func_ov020_021ff538(self);
                        self->selected                     = hit;
                        self->marks[hit].active            = 1;
                        self->cells[self->selected].active = 1;
                        func_020989dc(data_0211020c, id);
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
                if (func_02009524(data_020fdd40, 0) != 0 || func_02009524(data_020fdd40, 1) != 0) {
                    if (func_02009524(data_020fdd40, 0) != 0) {
                        self->target -= 2.0f;
                        if (self->target < 0.0f) {
                            self->target = 0.0f;
                        }
                    } else if (func_02009524(data_020fdd40, 1) != 0) {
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
                func_02009c54(data_020fe160, self->picked);
                func_020989dc(data_0211020c, self->picked);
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
