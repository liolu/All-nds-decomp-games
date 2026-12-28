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

s32 func_02046444(Menu *);
s32 func_02046b30(Menu *);
s32 func_02046d74(Menu *);
s32 func_02046df0(Menu *);
s32 func_02046f90(Menu *);
s32 func_02047674(Menu *);
s32 func_02047aa4(Menu *);
s32 func_020483ec(Menu *);
s32 func_020491fc(Menu *);
void func_02048f34(Menu *);
void func_02048bec(Menu *);
void func_0204b26c(Menu *);
void func_020b3928(void *);
void func_020b37e0(void *);
void func_020b3700(void *, s32, s32, s32);
void func_020b3894(void *, s32);
void func_020b38c4(void *, s32);
void func_020b38fc(void *);
s16 func_0204ba04(void *, s16);
void func_0208dc80(void *, s16, s32);
void func_0208dd38(void *, s32, s32);
void func_0208da50(void *, s16, s32, s32, s32);
void func_0208a028(void *, s32);
void func_0208a46c(void *, s32, s32);
void func_02083c54(void *, s32, s32, s32, s32);
void func_02083420(void *, s32, s32);
void func_02028e4c(void *, u16 *, s32, s32, s32);
void func_020284c8(void *, s32, s32, s32, s32);
s32 func_02028c18(void *, s32, s32);
s16 func_02029734(void *);
void func_02098aac(void *, s32, s32, s32);
s32 func_02097350(void *);
s32 func_020977cc(void *, s32);
void func_0204fe58(void *, s32, s32, s32);
void func_02081894(void *, f32, s32, f32, s32);
void func_020819a0(void *, f32, s32, f32, s32);
void func_02086060(void *);
void func_020860c0(void *, s32);
void func_02085cac(void *);
s32 func_02085ce4(void *);
s32 func_02050474(void *, s32);
s32 func_02081c24(void *, s32);
void func_020512c8(void *, Listener *, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
void func_020817d0(void *, s32);
void func_020823b0(void *, s32);
void func_0204cd34(void *);
void func_0204d78c(void *);
void func_0204c294(void *, void *, s32, s32);
void func_0205a2c8(void *);
void func_0205a1ac(void *);
void func_0205aa8c(void *, s32, s32);
void func_02006528(void *, s32);
void func_02005f48(void *, s32);
s32 func_020b4f34(void *);
void func_020bbd1c(s32 *);
void func_020beb50(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_0205d118(void *);
extern const s16 data_020e135c[];
extern Touch data_020fddd4;
extern s32 data_02107740[];
extern s32 data_02101b44[];
extern s32 data_020fe578[];
extern Scene data_021076b8;
extern s32 data_0211018c[];
extern s32 data_021046b8[];
extern s32 data_020ff87c[];
extern s32 data_0210bc08[];
extern s32 data_020fdfb4[];
extern s32 data_020fda08[];
extern s32 data_020fd994[];
extern s32 data_02100998[];
extern s32 data_02100ae4[];
extern s32 data_020ffe1c[];

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e135c[self->icons[i]];

    if (func_0204ba04(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

static inline void FreeIcons(Menu *self) {
    for (s32 i = 0; i < self->count; i++) {
        func_0208dc80(data_02107740, GetIcon(self, i), 0);
    }
}

static inline void LoadIcons(Menu *self) {
    for (s32 i = 0; i < self->count; i++) {
        func_0208da50(data_02107740, GetIcon(self, i), 0, 0, 0);
    }
}

static inline void FreeMarks(void) {
    func_0208dd38(data_02107740, 0x1D, 0);
    func_0208dd38(data_02107740, 0x1F, 0);
    func_0208dd38(data_02107740, 0x20, 0);
    func_0208dd38(data_02107740, 0x2F, 0);
    func_0208dd38(data_02107740, 0x37, 0);
}

static inline void FreePanels(Menu *self) {
    func_0208a028(data_02101b44, 0);
    func_02083c54(data_020fe578, 0, 10, 1, 1);
    func_02083420(data_020fe578, 0, 10);
    if (self->pages > 0) {
        func_02083c54(data_020fe578, 0, 11, 1, 1);
        func_02083420(data_020fe578, 0, 11);
    }
}

s32 func_02045724(Menu *self) {
    s32 result = 0;

    if (self->delay > 0) {
        self->delay--;
        return 0;
    }
    if (self->kind == 0 || self->kind == 3) {
        func_020b3928(&data_020fddd4);
    }
    data_020fddd4.active = 0;
    switch (self->state) {
        case 0:
            result = func_02046444(self);
            break;
        case 1:
            result = func_02046b30(self);
            break;
        case 2:
            result = func_02046d74(self);
            break;
        case 3:
            result = func_02046df0(self);
            break;
        case 4:
            result = func_02046f90(self);
            break;
        case 5:
            result = func_02047674(self);
            break;
        case 6:
            if (self->moving) {
                func_02048f34(self);
                self->moving = 0;
            }
            self->state = self->next;
            break;
        case 7:
            result = func_02047aa4(self);
            break;
        case 8:
            result = func_020483ec(self);
            break;
        case 9:
            result = func_020491fc(self);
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
                func_020b37e0(&data_020fddd4);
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
                        func_02028e4c(self->events, &kind, *self->index, *self->selected, 0);
                        func_02098aac(data_0211018c, data_021076b8.row, *self->selected, 0);
                    }
                    side = func_02097350(data_021046b8) ? 1 : 0;
                    if (kind != 0x1B) {
                        func_0204fe58(data_020ff87c, side, 0, 10);
                    } else if (side == 0) {
                        func_02081894(data_0210bc08, -16.0f, 10, 0.0f, 1);
                    } else {
                        func_020819a0(data_0210bc08, -16.0f, 10, 0.0f, 1);
                    }
                    func_02086060(data_020fe578);
                    func_020860c0(data_020fe578, 0);
                    func_02085cac(data_020fe578);
                    self->step++;
                    func_0208a46c(data_02101b44, 0, 1);
                    func_0208a46c(data_02101b44, 1, 1);
                    break;
                }
                case 1:
                    if (func_02085ce4(data_020fe578) != 0) {
                        self->step++;
                        if (self->kind == 0) {
                            LoadIcons(self);
                        }
                    }
                    break;
                case 2: {
                    s32 top    = func_02050474(data_020ff87c, 0);
                    s32 bottom = func_02050474(data_020ff87c, 1);
                    s32 fade   = func_02081c24(data_0210bc08, 0);
                    s32 other  = func_02081c24(data_0210bc08, 1);

                    if (top != 0 && bottom != 0 && fade != 0 && other != 0) {
                        if (*self->selected != -1) {
                            u16 kind = 1;

                            func_02028e4c(self->events, &kind, *self->index, *self->selected, 0);
                            if (kind == 0x1B) {
                                func_020284c8(self->events, 0x1B, 0xFFFF, 0xFFFF, *self->selected);
                                self->state = 8;
                                self->step  = 1;
                            } else {
                                func_020284c8(self->events, 0x10, 0xFFFF, 0xFFFF, *self->selected);
                                self->busy = 1;
                                func_020512c8(data_020ff87c, self, 1);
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
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 10, 0);
                self->step++;
            } else if (self->step == 1) {
                if (func_02081550(data_0210bc08, 0) != 0 && func_02081550(data_0210bc08, 1) != 0) {
                    func_020812f0(data_0210bc08, 1, 0x3F, 2, -16.0f, 1, 0);
                    self->result = 0x79;
                    result       = 1;
                    func_0204cd34(data_020ff87c);
                    func_0205a2c8(data_020fdfb4);
                    func_020b37e0(&data_020fddd4);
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

                func_02006528(data_020fda08, 0);
                func_02005f48(data_020fd994, 1);
                func_0204c294(data_020ff87c, data_02100ae4, func_020b4f34(data_02100998), 0);
                func_020bbd1c(matrix);
                *(volatile u32 *) 0x04000010 = 0;
                *(volatile u32 *) 0x04000014 = 0;
                func_020beb50((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
                func_020beb50((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
                *(volatile u32 *) 0x04001010 = 0;
                *(volatile u32 *) 0x04001014 = 0;
                func_020beb50((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
                func_020beb50((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
                func_0205d118(data_020ffe1c);
                func_0208a46c(data_02101b44, 0, 1);
                func_0208a46c(data_02101b44, 1, 1);
                self->step++;
            } else if (self->step == 1) {
                self->state = 0;
                func_020812f0(data_0210bc08, 0, 0x31, 2, -16.0f, 1, 0);
                func_020817d0(data_0210bc08, 1);
                func_020823b0(data_0210bc08, 1);
                self->step = 0;
                if (func_02028c18(self->events, *(u16 *) self->index, self->item) != 0) {
                    if (func_02029734(self->events) == 0x19) {
                        self->busy = 1;
                        func_020512c8(data_020ff87c, self, 1);
                    } else if (func_02029734(self->events) == 0x1C) {
                        self->state     = 8;
                        *self->selected = 0;
                    }
                } else {
                    func_0205a1ac(data_020fdfb4);
                    func_0205aa8c(data_020fdfb4, 0, 0);
                    func_0205aa8c(data_020fdfb4, 1, 0);
                    if (self->leaving != 0) {
                        result = 2;
                    }
                }
            }
            break;
        case 16:
            if (self->step == 0) {
                if (self->kind == 0 || self->kind == 3) {
                    func_020b37e0(&data_020fddd4);
                }
                if (self->kind == 0) {
                    FreeIcons(self);
                    FreeMarks();
                }
                func_0208a028(data_02101b44, 0);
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
                func_020b3700(&data_020fddd4, 0, 1, 0);
                if (func_020977cc(data_0211018c, 0) != 0) {
                    func_020b3894(&data_020fddd4, 3);
                    func_020b3894(&data_020fddd4, 4);
                } else {
                    func_020b38c4(&data_020fddd4, 3);
                    func_020b38c4(&data_020fddd4, 4);
                }
                if (self->kind == 3 || self->kind == 0) {
                    func_020b3894(&data_020fddd4, 7);
                    func_020b3894(&data_020fddd4, 9);
                }
                func_020b38fc(&data_020fddd4);
                if (self->kind == 0) {
                    LoadIcons(self);
                }
                func_0204b26c(self);
                self->redraw = 1;
                self->state  = 4;
                self->step   = 0;
            }
            break;
    }
    if (self->redraw) {
        func_02048bec(self);
        self->redraw = 0;
    }
    func_0204d78c(data_020ff87c);
    return result;
}
}
