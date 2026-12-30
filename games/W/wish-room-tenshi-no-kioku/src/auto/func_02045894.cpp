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
    u8 unk_00E[0x1B0];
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

s32 func_020465c4(Menu *);
s32 func_02047c34(Menu *);
s32 func_02046cb4(Menu *);
s32 func_02046f00(Menu *);
s32 func_02046f7c(Menu *);
s32 func_0204711c(Menu *);
s32 func_02047800(Menu *);
s32 func_02047800(Menu *);
s32 func_02048568(Menu *);
s32 func_020495c4(Menu *);
s32 func_020495c4(Menu *);
void func_020492fc(Menu *);
void func_02048d68(Menu *);
void func_0204b864(Menu *);
void func_020b3c54(void *);
void func_020b3b0c(void *);
void func_020b3a2c(void *, s32, s32, s32);
void func_020b3bc0(void *, s32);
void func_020b3bf0(void *, s32);
void func_020b3c28(void *);
s16 func_0204beb4(void *, s16);
void func_0208dd4c(void *, s16, s32);
void func_0208de04(void *, s32, s32);
void func_0208db1c(void *, s16, s32, s32, s32);
void func_0208a3ac(void *, s32);
void func_0208ab74(void *, s32, s32);
void func_020840a4(void *, s32, s32, s32, s32);
void func_02083870(void *, s32, s32);
void func_02028f2c(void *, u16 *, s32, s32, s32);
void func_020285a8(void *, s32, s32, s32, s32);
s32 func_02028cf8(void *, s32, s32);
s16 func_02029814(void *);
void func_02098ab4(void *, s32, s32, s32);
s32 func_02097358(void *);
s32 func_020977d4(void *, s32);
void func_020502d8(void *, s32, s32, s32);
void func_02081ce4(void *, f32, s32, f32, s32);
void func_02081df0(void *, f32, s32, f32, s32);
void func_020864b0(void *);
void func_02086510(void *, s32);
void func_020860fc(void *);
s32 func_02086134(void *);
s32 func_020508f4(void *, s32);
s32 func_02082074(void *, s32);
void func_02051748(void *, Listener *, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
void func_02081c20(void *, s32);
void func_02082800(void *, s32);
void func_0204d1d0(void *);
void func_0204dc0c(void *);
void func_0204c744(void *, void *, s32, s32);
void func_0205a748(void *);
void func_0205a62c(void *);
void func_0205af0c(void *, s32, s32);
void func_02006510(void *, s32);
void func_02005f30(void *, s32);
s32 func_020b5248(void *);
void func_020bc008(s32 *);
void func_020bee3c(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_0205d598(void *);
extern const s16 data_020e16f8[];
extern Touch data_020fe2d4;
extern s32 data_021077c0[];
extern s32 data_02102044[];
extern s32 data_020fea78[];
extern Scene data_02107738;
extern s32 data_0211020c[];
extern s32 data_02104738[];
extern s32 data_020ffd7c[];
extern s32 data_0210bc88[];
extern s32 data_020fe4b4[];
extern s32 data_020fdf08[];
extern s32 data_020fde94[];
extern s32 data_02100e98[];
extern s32 data_02100fe4[];
extern s32 data_0210031c[];

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e16f8[self->icons[i]];

    if (func_0204beb4(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

static inline void FreeIcons(Menu *self) {
    for (s32 i = 0; i < self->count; i++) {
        func_0208dd4c(data_021077c0, GetIcon(self, i), 0);
    }
}

static inline void LoadIcons(Menu *self) {
    for (s32 i = 0; i < self->count; i++) {
        func_0208db1c(data_021077c0, GetIcon(self, i), 0, 0, 0);
    }
}

static inline void FreeMarks(void) {
    func_0208de04(data_021077c0, 0x1D, 0);
    func_0208de04(data_021077c0, 0x1F, 0);
    func_0208de04(data_021077c0, 0x20, 0);
    func_0208de04(data_021077c0, 0x2F, 0);
    func_0208de04(data_021077c0, 0x37, 0);
}

static inline void FreePanels(Menu *self) {
    func_0208a3ac(data_02102044, 0);
    func_020840a4(data_020fea78, 0, 10, 1, 1);
    func_02083870(data_020fea78, 0, 10);
    if (self->pages > 0) {
        func_020840a4(data_020fea78, 0, 11, 1, 1);
        func_02083870(data_020fea78, 0, 11);
    }
}

s32 func_02045894(Menu *self) {
    s32 result = 0;

    if (self->delay > 0) {
        self->delay--;
        return 0;
    }
    if (self->kind == 0 || self->kind == 3) {
        func_020b3c54(&data_020fe2d4);
    }
    data_020fe2d4.active = 0;
    switch (self->state) {
        case 0:
            result = func_020465c4(self);
            break;
        case 1:
            result = func_02046cb4(self);
            break;
        case 2:
            result = func_02046f00(self);
            break;
        case 3:
            result = func_02046f7c(self);
            break;
        case 4:
            result = func_0204711c(self);
            break;
        case 5:
            result = func_02047800(self);
            break;
        case 6:
            if (self->moving) {
                func_020492fc(self);
                self->moving = 0;
            }
            self->state = self->next;
            break;
        case 7:
            result = func_02047c34(self);
            break;
        case 8:
            result = func_02048568(self);
            break;
        case 9:
            result = func_020495c4(self);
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
                func_020b3b0c(&data_020fe2d4);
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
                        func_02028f2c(self->events, &kind, *self->index, *self->selected, 0);
                        func_02098ab4(data_0211020c, data_02107738.row, *self->selected, 0);
                    }
                    side = func_02097358(data_02104738) ? 1 : 0;
                    if (kind != 0x1B) {
                        func_020502d8(data_020ffd7c, side, 0, 10);
                    } else if (side == 0) {
                        func_02081ce4(data_0210bc88, -16.0f, 10, 0.0f, 1);
                    } else {
                        func_02081df0(data_0210bc88, -16.0f, 10, 0.0f, 1);
                    }
                    func_020864b0(data_020fea78);
                    func_02086510(data_020fea78, 0);
                    func_020860fc(data_020fea78);
                    self->step++;
                    func_0208ab74(data_02102044, 0, 1);
                    func_0208ab74(data_02102044, 1, 1);
                    break;
                }
                case 1:
                    if (func_02086134(data_020fea78) != 0) {
                        self->step++;
                        if (self->kind == 0) {
                            LoadIcons(self);
                        }
                    }
                    break;
                case 2: {
                    s32 top    = func_020508f4(data_020ffd7c, 0);
                    s32 bottom = func_020508f4(data_020ffd7c, 1);
                    s32 fade   = func_02082074(data_0210bc88, 0);
                    s32 other  = func_02082074(data_0210bc88, 1);

                    if (top != 0 && bottom != 0 && fade != 0 && other != 0) {
                        if (*self->selected != -1) {
                            u16 kind = 1;

                            func_02028f2c(self->events, &kind, *self->index, *self->selected, 0);
                            if (kind == 0x1B) {
                                func_020285a8(self->events, 0x1B, 0xFFFF, 0xFFFF, *self->selected);
                                self->state = 8;
                                self->step  = 1;
                            } else {
                                func_020285a8(self->events, 0x10, 0xFFFF, 0xFFFF, *self->selected);
                                self->busy = 1;
                                func_02051748(data_020ffd7c, self, 1);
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
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 10, 0);
                self->step++;
            } else if (self->step == 1) {
                if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                    func_02081740(data_0210bc88, 1, 0x3F, 2, -16.0f, 1, 0);
                    self->result = 0x79;
                    result       = 1;
                    func_0204d1d0(data_020ffd7c);
                    func_0205a748(data_020fe4b4);
                    func_020b3b0c(&data_020fe2d4);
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

                func_02006510(data_020fdf08, 0);
                func_02005f30(data_020fde94, 1);
                func_0204c744(data_020ffd7c, data_02100fe4, func_020b5248(data_02100e98), 0);
                func_020bc008(matrix);
                *(volatile u32 *) 0x04000010 = 0;
                *(volatile u32 *) 0x04000014 = 0;
                func_020bee3c((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
                func_020bee3c((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
                *(volatile u32 *) 0x04001010 = 0;
                *(volatile u32 *) 0x04001014 = 0;
                func_020bee3c((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
                func_020bee3c((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
                func_0205d598(data_0210031c);
                func_0208ab74(data_02102044, 0, 1);
                func_0208ab74(data_02102044, 1, 1);
                self->step++;
            } else if (self->step == 1) {
                self->state = 0;
                func_02081740(data_0210bc88, 0, 0x31, 2, -16.0f, 1, 0);
                func_02081c20(data_0210bc88, 1);
                func_02082800(data_0210bc88, 1);
                self->step = 0;
                if (func_02028cf8(self->events, *(u16 *) self->index, self->item) != 0) {
                    if (func_02029814(self->events) == 0x19) {
                        self->busy = 1;
                        func_02051748(data_020ffd7c, self, 1);
                    } else if (func_02029814(self->events) == 0x1C) {
                        self->state     = 8;
                        *self->selected = 0;
                    }
                } else {
                    func_0205a62c(data_020fe4b4);
                    func_0205af0c(data_020fe4b4, 0, 0);
                    func_0205af0c(data_020fe4b4, 1, 0);
                    if (self->leaving != 0) {
                        result = 2;
                    }
                }
            }
            break;
        case 16:
            if (self->step == 0) {
                if (self->kind == 0 || self->kind == 3) {
                    func_020b3b0c(&data_020fe2d4);
                }
                if (self->kind == 0) {
                    FreeIcons(self);
                    FreeMarks();
                }
                func_0208a3ac(data_02102044, 0);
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
                func_020b3a2c(&data_020fe2d4, 0, 1, 0);
                if (func_020977d4(data_0211020c, 0) != 0) {
                    func_020b3bc0(&data_020fe2d4, 3);
                    func_020b3bc0(&data_020fe2d4, 4);
                } else {
                    func_020b3bf0(&data_020fe2d4, 3);
                    func_020b3bf0(&data_020fe2d4, 4);
                }
                if (self->kind == 3 || self->kind == 0) {
                    func_020b3bc0(&data_020fe2d4, 7);
                    func_020b3bc0(&data_020fe2d4, 9);
                }
                func_020b3c28(&data_020fe2d4);
                if (self->kind == 0) {
                    LoadIcons(self);
                }
                func_0204b864(self);
                self->redraw = 1;
                self->state  = 4;
                self->step   = 0;
            }
            break;
    }
    if (self->redraw) {
        func_02048d68(self);
        self->redraw = 0;
    }
    func_0204dc0c(data_020ffd7c);
    return result;
}
}
