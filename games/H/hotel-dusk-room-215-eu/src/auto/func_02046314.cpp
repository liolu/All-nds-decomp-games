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

s32 func_0204700c(Menu *);
s32 func_02047700(Menu *);
s32 func_02047944(Menu *);
s32 func_020479c0(Menu *);
s32 func_02047b68(Menu *);
s32 func_0204827c(Menu *);
s32 func_020486ac(Menu *);
s32 func_02048ff4(Menu *);
s32 func_02049e04(Menu *);
void func_02049b3c(Menu *);
void func_020497f4(Menu *);
void func_0204be74(Menu *);
void func_020b5904(void *);
void func_020b57bc(void *);
void func_020b56dc(void *, s32, s32, s32);
void func_020b5870(void *, s32);
void func_020b58a0(void *, s32);
void func_020b58d8(void *);
s16 func_0204c61c(void *, s16);
void func_0208f5c4(void *, s16, s32);
void func_0208f67c(void *, s32, s32);
void func_0208f394(void *, s16, s32, s32, s32);
void func_0208b83c(void *, s32);
void func_0208bc80(void *, s32, s32);
void func_02085468(void *, s32, s32, s32, s32);
void func_02084c34(void *, s32, s32);
void func_02029ee8(void *, u16 *, s32, s32, s32);
void func_02029564(void *, s32, s32, s32, s32);
s32 func_02029cb4(void *, s32, s32);
s16 func_0202a79c(void *);
void func_0209a5f0(void *, s32, s32, s32);
s32 func_02098d00(void *);
s32 func_020992cc(void *, s32);
void func_02050b04(void *, s32, s32, s32);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
void func_02087874(void *);
void func_020878d4(void *, s32);
void func_020874c0(void *);
s32 func_020874f8(void *);
s32 func_02051120(void *, s32);
s32 func_02083438(void *, s32);
void func_02051f74(void *, Listener *, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
void func_02082fe4(void *, s32);
void func_02083bc4(void *, s32);
void func_0204d99c(void *);
void func_0204e3f4(void *);
void func_0204cefc(void *, void *, s32, s32);
void func_0205af7c(void *);
void func_0205ae60(void *);
void func_0205b740(void *, s32, s32);
void func_020065bc(void *, s32);
void func_02005fdc(void *, s32);
s32 func_020b6f28(void *);
void func_020bddc0(s32 *);
void func_020c0bf4(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_0205ddcc(void *);
extern const s16 data_020e3e50[];
extern Touch data_021012b4;
extern s32 data_0210ac48[];
extern s32 data_02105024[];
extern s32 data_02101a58[];
extern Scene data_0210ab98;
extern s32 data_02113694[];
extern s32 data_02107b98[];
extern s32 data_02102d5c[];
extern s32 data_0210f110[];
extern s32 data_02101494[];
extern s32 data_02100ee8[];
extern s32 data_02100e74[];
extern s32 data_02103e78[];
extern s32 data_02103fc4[];
extern s32 data_021032fc[];

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e3e50[self->icons[i]];

    if (func_0204c61c(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

static inline void FreeIcons(Menu *self) {
    for (s32 i = 0; i < self->count; i++) {
        func_0208f5c4(data_0210ac48, GetIcon(self, i), 0);
    }
}

static inline void LoadIcons(Menu *self) {
    for (s32 i = 0; i < self->count; i++) {
        func_0208f394(data_0210ac48, GetIcon(self, i), 0, 0, 0);
    }
}

static inline void FreeMarks(void) {
    func_0208f67c(data_0210ac48, 0x1D, 0);
    func_0208f67c(data_0210ac48, 0x1F, 0);
    func_0208f67c(data_0210ac48, 0x20, 0);
    func_0208f67c(data_0210ac48, 0x2F, 0);
    func_0208f67c(data_0210ac48, 0x37, 0);
}

static inline void FreePanels(Menu *self) {
    func_0208b83c(data_02105024, 0);
    func_02085468(data_02101a58, 0, 10, 1, 1);
    func_02084c34(data_02101a58, 0, 10);
    if (self->pages > 0) {
        func_02085468(data_02101a58, 0, 11, 1, 1);
        func_02084c34(data_02101a58, 0, 11);
    }
}

s32 func_02046314(Menu *self) {
    s32 result = 0;

    if (self->delay > 0) {
        self->delay--;
        return result;
    }
    data_021012b4.active = 0;
    switch (self->state) {
        case 0:
            result = func_0204700c(self);
            break;
        case 1:
            result = func_02047700(self);
            break;
        case 2:
            result = func_02047944(self);
            break;
        case 3:
            result = func_020479c0(self);
            break;
        case 4:
            result = func_02047b68(self);
            break;
        case 5:
            result = func_0204827c(self);
            break;
        case 6:
            if (self->moving) {
                func_02049b3c(self);
                self->moving = 0;
            }
            self->state = self->next;
            break;
        case 7:
            result = func_020486ac(self);
            break;
        case 8:
            result = func_02048ff4(self);
            break;
        case 9:
            result = func_02049e04(self);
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
                func_020b57bc(&data_021012b4);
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
                        func_02029ee8(self->events, &kind, *self->index, *self->selected, 0);
                        func_0209a5f0(data_02113694, data_0210ab98.row, *self->selected, 0);
                    }
                    side = func_02098d00(data_02107b98) ? 1 : 0;
                    if (kind != 0x1B) {
                        func_02050b04(data_02102d5c, side, 0, 10);
                    } else if (side == 0) {
                        func_020830a8(data_0210f110, -16.0f, 10, 0.0f, 1);
                    } else {
                        func_020831b4(data_0210f110, -16.0f, 10, 0.0f, 1);
                    }
                    func_02087874(data_02101a58);
                    func_020878d4(data_02101a58, 0);
                    func_020874c0(data_02101a58);
                    self->step++;
                    func_0208bc80(data_02105024, 0, 1);
                    func_0208bc80(data_02105024, 1, 1);
                    break;
                }
                case 1:
                    if (func_020874f8(data_02101a58) != 0) {
                        self->step++;
                        if (self->kind == 0) {
                            LoadIcons(self);
                        }
                    }
                    break;
                case 2: {
                    s32 top    = func_02051120(data_02102d5c, 0);
                    s32 bottom = func_02051120(data_02102d5c, 1);
                    s32 fade   = func_02083438(data_0210f110, 0);
                    s32 other  = func_02083438(data_0210f110, 1);

                    if (top != 0 && bottom != 0 && fade != 0 && other != 0) {
                        if (*self->selected != -1) {
                            u16 kind = 1;

                            func_02029ee8(self->events, &kind, *self->index, *self->selected, 0);
                            if (kind == 0x1B) {
                                func_02029564(self->events, 0x1B, 0xFFFF, 0xFFFF, *self->selected);
                                self->state = 8;
                                self->step  = 1;
                            } else {
                                func_02029564(self->events, 0x10, 0xFFFF, 0xFFFF, *self->selected);
                                self->busy = 1;
                                func_02051f74(data_02102d5c, self, 1);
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
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 10, 0);
                self->step++;
            } else if (self->step == 1) {
                if (func_02082d64(data_0210f110, 0) != 0 && func_02082d64(data_0210f110, 1) != 0) {
                    func_02082b04(data_0210f110, 1, 0x3F, 2, -16.0f, 1, 0);
                    self->result = 0x79;
                    result       = 1;
                    func_0204d99c(data_02102d5c);
                    func_0205af7c(data_02101494);
                    func_020b57bc(&data_021012b4);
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

                func_020065bc(data_02100ee8, 0);
                func_02005fdc(data_02100e74, 1);
                func_0204cefc(data_02102d5c, data_02103fc4, func_020b6f28(data_02103e78), 0);
                func_020bddc0(matrix);
                *(volatile u32 *) 0x04000010 = 0;
                *(volatile u32 *) 0x04000014 = 0;
                func_020c0bf4((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
                func_020c0bf4((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
                *(volatile u32 *) 0x04001010 = 0;
                *(volatile u32 *) 0x04001014 = 0;
                func_020c0bf4((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
                func_020c0bf4((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
                func_0205ddcc(data_021032fc);
                func_0208bc80(data_02105024, 0, 1);
                func_0208bc80(data_02105024, 1, 1);
                self->step++;
            } else if (self->step == 1) {
                self->state = 0;
                func_02082b04(data_0210f110, 0, 0x31, 2, -16.0f, 1, 0);
                func_02082fe4(data_0210f110, 1);
                func_02083bc4(data_0210f110, 1);
                self->step = 0;
                if (func_02029cb4(self->events, *(u16 *) self->index, self->item) != 0) {
                    if (func_0202a79c(self->events) == 0x19) {
                        self->busy = 1;
                        func_02051f74(data_02102d5c, self, 1);
                    } else if (func_0202a79c(self->events) == 0x1C) {
                        self->state     = 8;
                        *self->selected = 0;
                    }
                } else {
                    func_0205ae60(data_02101494);
                    func_0205b740(data_02101494, 0, 0);
                    func_0205b740(data_02101494, 1, 0);
                    if (self->leaving != 0) {
                        result = 2;
                    }
                }
            }
            break;
        case 16:
            if (self->step == 0) {
                if (self->kind == 0 || self->kind == 3) {
                    func_020b57bc(&data_021012b4);
                }
                if (self->kind == 0) {
                    FreeIcons(self);
                    FreeMarks();
                }
                func_0208b83c(data_02105024, 0);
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
                func_020b56dc(&data_021012b4, 0, 1, 0);
                ((u8 *) &data_021012b4)[0x1d8] = 0;
                if (func_020992cc(data_02113694, 0) != 0) {
                    func_020b5870(&data_021012b4, 3);
                    func_020b5870(&data_021012b4, 4);
                } else {
                    func_020b58a0(&data_021012b4, 3);
                    func_020b58a0(&data_021012b4, 4);
                }
                if (self->kind == 3 || self->kind == 0) {
                    func_020b5870(&data_021012b4, 7);
                    func_020b5870(&data_021012b4, 9);
                }
                func_020b58d8(&data_021012b4);
                if (self->kind == 0) {
                    LoadIcons(self);
                }
                func_0204be74(self);
                self->redraw = 1;
                self->state  = 4;
                self->step   = 0;
            }
            break;
    }
    if (self->redraw) {
        func_020497f4(self);
        self->redraw = 0;
    }
    if (self->kind == 0 || self->kind == 3) {
        func_020b5904(&data_021012b4);
    }
    func_0204e3f4(data_02102d5c);
    return result;
}
}
