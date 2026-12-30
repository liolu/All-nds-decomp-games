#include "m2c.h"

extern "C" {
struct Task {
    s32 unk_000;
};
struct Listener {
    s32 unk_004;
};
struct Menu : public Task, public Listener {
    u8 unk_008[4];
    u8 redraw;
    u8 moving;
    u8 unk_00E[0x1F4];
    s16 state;
    s16 step;
    s16 next;
    u8 unk_208[2];
    s16 result;
    s16 kind;
    u8 unk_20E[2];
    s16 *selected;
    u8 unk_214[2];
    s16 count;
    u8 unk_218[0x6A];
    u16 icons[12];
    u8 busy;
    u8 unk_29B;
    s16 item;
    s16 single;
    u8 unk_2A0[2];
    s16 leaving;
    u8 unk_2A4[8];
    s16 *index;
    u8 unk_2B0[0x1EC];
    void *table;
    void *events;
    u8 unk_4A4[4];
    s16 delay;
    u8 unk_4AA[0xA6];
    s32 pages;
};
struct Touch {
    u8 unk_000[0x1D8];
    u8 active;
};
struct Scene {
    u8 unk_00[0x86];
    s16 row;
};

s32 func_02046ad0(Menu *);
s32 func_020471cc(Menu *);
s32 func_02047410(Menu *);
s32 func_0204748c(Menu *);
s32 func_02047634(Menu *);
s32 func_02047d48(Menu *);
s32 func_02048178(Menu *);
s32 func_02048ac0(Menu *);
s32 func_020498d0(Menu *);
void func_02049608(Menu *);
void func_020492c0(Menu *);
void func_0204ba24(Menu *);
void func_020b50b4(void *);
void func_020b4f6c(void *);
void func_020b4e8c(void *, s32, s32, s32);
void func_020b5020(void *, s32);
void func_020b5050(void *, s32);
void func_020b5088(void *);
s16 func_0204c240(void *, s16);
void func_0208f618(void *, s16, s32);
void func_0208f6d0(void *, s32, s32);
void func_0208f3e8(void *, s16, s32, s32, s32);
void func_0208ad44(void *, s32);
void func_0208b458(void *, s32, s32);
void func_02084974(void *, s32, s32, s32, s32);
void func_02084140(void *, s32, s32);
void func_020298c4(void *, u16 *, s32, s32, s32);
void func_02028f40(void *, s32, s32, s32, s32);
s32 func_02029690(void *, s32, s32);
s16 func_0202a178(void *);
void func_0209a554(void *, s32, s32, s32);
s32 func_02098c64(void *);
s32 func_02099230(void *, s32);
void func_020507a0(void *, s32, s32, s32);
void func_020825b4(void *, f32, s32, f32, s32);
void func_020826c0(void *, f32, s32, f32, s32);
void func_02086d80(void *);
void func_02086de0(void *, s32);
void func_020869cc(void *);
s32 func_02086a04(void *);
s32 func_02050dbc(void *, s32);
s32 func_02082944(void *, s32);
void func_02051c10(void *, Listener *, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
void func_020824f0(void *, s32);
void func_020830d0(void *, s32);
void func_0204d630(void *);
void func_0204e088(void *);
void func_0204cb90(void *, void *, s32, s32);
void func_0205ac20(void *);
void func_0205ab04(void *);
void func_0205b3e4(void *, s32, s32);
void func_02006500(void *, s32);
void func_02005f20(void *, s32);
s32 func_020b66d8(void *);
void func_020bc904(s32 *);
void func_020bfc28(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_0205da84(void *);
extern const s16 data_020e2068[];
extern Touch data_020fe218;
extern s32 data_02107bac[];
extern s32 data_02101f88[];
extern s32 data_020fe9bc[];
extern Scene data_02107afc;
extern s32 data_021105f8[];
extern s32 data_02104afc[];
extern s32 data_020ffcc0[];
extern s32 data_0210c074[];
extern s32 data_020fe3f8[];
extern s32 data_020fde48[];
extern s32 data_020fddd4[];
extern s32 data_02100ddc[];
extern s32 data_02100f28[];
extern s32 data_02100260[];

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e2068[self->icons[i]];

    if (func_0204c240(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

static inline void FreeIcons(Menu *self) {
    for (s32 i = 0; i < self->count; i++) {
        func_0208f618(data_02107bac, GetIcon(self, i), 0);
    }
}

static inline void LoadIcons(Menu *self) {
    for (s32 i = 0; i < self->count; i++) {
        func_0208f3e8(data_02107bac, GetIcon(self, i), 0, 0, 0);
    }
}

static inline void FreeMarks(void) {
    func_0208f6d0(data_02107bac, 0x1D, 0);
    func_0208f6d0(data_02107bac, 0x1F, 0);
    func_0208f6d0(data_02107bac, 0x20, 0);
    func_0208f6d0(data_02107bac, 0x2F, 0);
    func_0208f6d0(data_02107bac, 0x37, 0);
}

static inline void FreePanels(Menu *self) {
    func_0208ad44(data_02101f88, 0);
    func_02084974(data_020fe9bc, 0, 10, 1, 1);
    func_02084140(data_020fe9bc, 0, 10);
    if (self->pages > 0) {
        func_02084974(data_020fe9bc, 0, 11, 1, 1);
        func_02084140(data_020fe9bc, 0, 11);
    }
}

s32 func_02045dd8(Menu *self) {
    s32 result = 0;

    if (self->delay > 0) {
        self->delay--;
        return result;
    }
    data_020fe218.active = 0;
    switch (self->state) {
        case 0:
            result = func_02046ad0(self);
            break;
        case 1:
            result = func_020471cc(self);
            break;
        case 2:
            result = func_02047410(self);
            break;
        case 3:
            result = func_0204748c(self);
            break;
        case 4:
            result = func_02047634(self);
            break;
        case 5:
            result = func_02047d48(self);
            break;
        case 6:
            if (self->moving) {
                func_02049608(self);
                self->moving = 0;
            }
            self->state = self->next;
            break;
        case 7:
            result = func_02048178(self);
            break;
        case 8:
            result = func_02048ac0(self);
            break;
        case 9:
            result = func_020498d0(self);
            break;
        case 10:
            if (self->step == 0) {
                self->step++;
                break;
            }
            self->result    = 99;
            result          = 1;
            *self->selected = -1;
            if (self->kind == 0 || self->kind == 3) {
                func_020b4f6c(&data_020fe218);
            }
            if (self->kind == 0) {
                FreeIcons(self);
                FreeMarks();
            }
            FreePanels(self);
            self->state = 11;
            self->step  = 0;
            break;
        case 11:
            switch (self->step) {
                case 0: {
                    u16 kind = 0;
                    s16 side;

                    if (*self->selected != -1) {
                        func_020298c4(self->events, &kind, *self->index, *self->selected, 0);
                        func_0209a554(data_021105f8, data_02107afc.row, *self->selected, 0);
                    }
                    side = func_02098c64(data_02104afc) ? 1 : 0;
                    if (kind != 0x1B) {
                        func_020507a0(data_020ffcc0, side, 0, 10);
                    } else if (side == 0) {
                        func_020825b4(data_0210c074, -16.0f, 10, 0.0f, 1);
                    } else {
                        func_020826c0(data_0210c074, -16.0f, 10, 0.0f, 1);
                    }
                    func_02086d80(data_020fe9bc);
                    func_02086de0(data_020fe9bc, 0);
                    func_020869cc(data_020fe9bc);
                    self->step++;
                    func_0208b458(data_02101f88, 0, 1);
                    func_0208b458(data_02101f88, 1, 1);
                    break;
                }
                case 1:
                    if (func_02086a04(data_020fe9bc) != 0) {
                        self->step++;
                        if (self->kind == 0) {
                            LoadIcons(self);
                        }
                    }
                    break;
                case 2: {
                    s32 top    = func_02050dbc(data_020ffcc0, 0);
                    s32 bottom = func_02050dbc(data_020ffcc0, 1);
                    s32 fade   = func_02082944(data_0210c074, 0);
                    s32 other  = func_02082944(data_0210c074, 1);

                    if (top != 0 && bottom != 0 && fade != 0 && other != 0) {
                        if (*self->selected != -1) {
                            u16 kind = 1;

                            func_020298c4(self->events, &kind, *self->index, *self->selected, 0);
                            if (kind == 0x1B) {
                                func_02028f40(self->events, 0x1B, 0xFFFF, 0xFFFF, *self->selected);
                                self->state = 8;
                                self->step  = 1;
                            } else {
                                func_02028f40(self->events, 0x10, 0xFFFF, 0xFFFF, *self->selected);
                                self->busy = 1;
                                func_02051c10(data_020ffcc0, self, 1);
                                self->state     = 0;
                                self->step      = 0;
                                self->single    = 1;
                                *self->selected = -1;
                            }
                        } else {
                            self->state  = 0;
                            self->step   = 0;
                            self->single = 1;
                        }
                    }
                    break;
                }
            }
            break;
        case 14:
            if (self->step == 0) {
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 10, 0);
                self->step++;
            } else if (self->step == 1) {
                if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                    func_02082010(data_0210c074, 1, 0x3F, 2, -16.0f, 1, 0);
                    self->result = 0x79;
                    result       = 1;
                    func_0204d630(data_020ffcc0);
                    func_0205ac20(data_020fe3f8);
                    func_020b4f6c(&data_020fe218);
                    if (self->kind == 0) {
                        FreeIcons(self);
                    }
                    FreePanels(self);
                    self->step    = 0;
                    self->leaving = 0;
                    self->state   = 15;
                }
            }
            break;
        case 15:
            if (self->step == 0) {
                s32 matrix[4];

                func_02006500(data_020fde48, 0);
                func_02005f20(data_020fddd4, 1);
                func_0204cb90(data_020ffcc0, data_02100f28, func_020b66d8(data_02100ddc), 0);
                func_020bc904(matrix);
                *(volatile u32 *) 0x04000010 = 0;
                *(volatile u32 *) 0x04000014 = 0;
                func_020bfc28((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
                func_020bfc28((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
                *(volatile u32 *) 0x04001010 = 0;
                *(volatile u32 *) 0x04001014 = 0;
                func_020bfc28((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
                func_020bfc28((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
                func_0205da84(data_02100260);
                func_0208b458(data_02101f88, 0, 1);
                func_0208b458(data_02101f88, 1, 1);
                self->step++;
            } else if (self->step == 1) {
                self->state = 0;
                func_02082010(data_0210c074, 0, 0x31, 2, -16.0f, 1, 0);
                func_020824f0(data_0210c074, 1);
                func_020830d0(data_0210c074, 1);
                self->step = 0;
                if (func_02029690(self->events, *(u16 *) self->index, self->item) != 0) {
                    if (func_0202a178(self->events) == 0x19) {
                        self->busy = 1;
                        func_02051c10(data_020ffcc0, self, 1);
                    } else if (func_0202a178(self->events) == 0x1C) {
                        self->state     = 8;
                        *self->selected = 0;
                    }
                } else {
                    func_0205ab04(data_020fe3f8);
                    func_0205b3e4(data_020fe3f8, 0, 0);
                    func_0205b3e4(data_020fe3f8, 1, 0);
                    if (self->leaving != 0) {
                        result = 2;
                    }
                }
            }
            break;
        case 16:
            if (self->step == 0) {
                if (self->kind == 0 || self->kind == 3) {
                    func_020b4f6c(&data_020fe218);
                }
                if (self->kind == 0) {
                    FreeIcons(self);
                    FreeMarks();
                }
                func_0208ad44(data_02101f88, 0);
                self->step = 1;
            } else if (self->step == 1) {
                self->step   = 0;
                self->result = 15;
                self->state  = 17;
                result       = 1;
            }
            break;
        case 17:
            if (self->step == 0) {
                self->step = 1;
            } else if (self->step == 1) {
                func_020b4e8c(&data_020fe218, 0, 1, 0);
                ((u8 *) &data_020fe218)[0x1d8] = 0;
                if (func_02099230(data_021105f8, 0) != 0) {
                    func_020b5020(&data_020fe218, 3);
                    func_020b5020(&data_020fe218, 4);
                } else {
                    func_020b5050(&data_020fe218, 3);
                    func_020b5050(&data_020fe218, 4);
                }
                if (self->kind == 3 || self->kind == 0) {
                    func_020b5020(&data_020fe218, 7);
                    func_020b5020(&data_020fe218, 9);
                }
                func_020b5088(&data_020fe218);
                if (self->kind == 0) {
                    LoadIcons(self);
                }
                func_0204ba24(self);
                self->redraw = 1;
                self->state  = 4;
                self->step   = 0;
            }
            break;
    }
    if (self->redraw) {
        func_020492c0(self);
        self->redraw = 0;
    }
    if (self->kind == 0 || self->kind == 3) {
        func_020b50b4(&data_020fe218);
    }
    func_0204e088(data_020ffcc0);
    return result;
}
}
