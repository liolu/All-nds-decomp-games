#include "m2c.h"

extern "C" {
struct File;
s32 func_01ff9878(File *);
void func_01ff987c(File *);
}

struct File {
    s32 w[68];

    File() {
        func_01ff9878(this);
    }
    ~File() {
        func_01ff987c(this);
    }
};

extern "C" {

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 state;
    s16 step;
    u8 pad_2B0[4];
    s16 unk_2B4;
    s16 unk_2B6;
    u8 pad_2B8[2];
    s16 unk_2BA;
    u8 pad_2BC[4];
    s16 unk_2C0;
    s16 timer;
    s16 unk_2C4;
    u8 pad_2C6[0x24A];
    u8 loader[0x30];
    s16 room;
    s8 answer;
    s16 unk_544;
    u16 mask;
    u16 unk_548;
    u8 pad_54A[0xE];
    f32 zoom;
    f32 unk_55C;
    f32 unk_560;
    u8 pad_564[6];
    s16 fade;
    s16 y;
    u8 pad_56E[0x2C];
    s16 unk_59A;
    s16 unk_59C;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 unk_08;
    s32 unk_0C;
} Slot;

typedef struct {
    u8 unk_000[0x5CC];
    s32 unk_5CC;
} State;

typedef struct {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Touch;

void func_02005f64(void *);
s32 func_0200953c(void *, s32);
s32 func_020259c0(void *, s32, s32, s32);
void func_0202657c(void *, s32);
void func_020265b8(void *, s32);
void func_02026c78(void *, s32);
void func_02026d00(void *, s32);
void func_0204d900(State *, s32);
void func_0205a62c(void *);
void func_0205af0c(void *, s32, s32);
void func_02065134(void *);
void func_02065278(void *);
s32 func_020819a0(void *, s32);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_0208a12c(void *, s32, s16, s16, const char *, ...);
void func_0208a3ac(void *, s32);
s32 func_02097358(void *);
void func_020989c4(void *, s32);
void func_020a63a0(void *, s32, s32, s32);
s32 func_020a63e8(void *);
s32 func_020c19e4(char *, u32, const char *, ...);
void func_ov038_021fe030(Obj *);
s32 func_ov038_021fe8ec(Obj *);
s32 func_ov038_021fee44(Obj *);
s32 func_ov038_021ffd68(Obj *);

void func_02064fcc(void *, s32, s32);
void func_02026cbc(void *, s32);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_020833ec(void *, s32, s16, void *, void *, File *);
s32 func_0208394c(void *, s32, s16, s32, s32);
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern State data_020ffd7c;
extern Touch data_020ffe7c;
extern const Slot data_ov038_02200898[];
extern const char data_ov038_02200480[];
extern const char data_ov038_02200a44[];
extern const char data_ov038_02200a50[];
extern s8 data_ov038_02200478[];
extern u8 data_020fdd40[];
extern u8 data_020fe4b4[];
extern u8 data_02102044[];
extern u8 data_02104738[];
extern u8 data_0211020c[];
extern u8 data_ov038_022004c8[];
extern u8 data_ov038_022004ec[];
extern u8 data_ov038_022009f0[];
extern u8 data_ov038_02200a00[];
extern u8 data_ov038_02200a1c[];
extern u8 data_ov038_02200a38[];

s32 func_ov038_021fd3cc(Obj *self) {
    s32 ret = 0;

    func_02065134(self);
    func_ov038_021fe030(self);
    if (self->unk_59C != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 0);
        }
        data_020ffe7c.unk_7A  = 0;
        data_020ffe7c.unk_7C  = 0;
        self->unk_59C         = 0;
        data_020ffd7c.unk_5CC = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(data_020fe4b4);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_0205af0c(data_020fe4b4, 1, 0);
    }
    switch (self->state) {
        case 0:
            break;
        case 1:
            switch (self->step) {
                case 0:
                    func_02026d00(self->ctx, 0x3C);
                    self->step++;
                    break;
                case 1:
                    self->zoom += 0.02f * (5.45f - self->zoom);
                    self->unk_55C += 0.02f * (0.0f - self->unk_55C);
                    self->unk_560 += 0.02f * (0.0f - self->unk_560);
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->zoom    = 3.0f;
                        self->unk_55C = 0.0f;
                        self->unk_560 = 0.0f;
                        self->unk_2B4 = -1;
                        self->unk_2B6 = -1;
                        func_02026cbc(self->ctx, 0x3C);
                        self->step  = 0;
                        self->state = 4;
                    }
                    break;
            }
            break;
        case 4:
            if (func_ov038_021fe8ec(self) != 0) {
                self->state = 2;
            }
            break;
        case 5:
            switch (self->step) {
                case 0:
                    func_020265b8(self->ctx, -1);
                    self->unk_2BA++;
                    self->timer = 0x1E;
                    self->step++;
                    break;
                case 1:
                    self->timer--;
                    if (self->timer <= 0) {
                        if (self->unk_544 == 1) {
                            self->unk_59A = 7;
                            self->state   = 4;
                            self->step    = 0;
                        } else {
                            self->step++;
                        }
                    }
                    break;
                case 2:
                    func_0202657c(self->ctx, -1);
                    self->unk_2BA = 0;
                    self->timer   = 0x1E;
                    self->step++;
                    break;
                default:
                    self->timer--;
                    if (self->timer <= 0) {
                        self->state = 4;
                        self->step  = 0;
                    }
                    break;
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    func_02026c78(self->ctx, 0x3C);
                    func_020265b8(self->ctx, -1);
                    self->unk_2BA++;
                    self->timer = 0;
                    self->step++;
                    break;
                case 1:
                    self->timer--;
                    if (self->timer > 0) {
                        break;
                    }
                    func_02065278(self);
                    self->timer = 0x78;
                    self->step++;
                /* fallthrough */
                case 2:
                    self->timer--;
                    if (self->timer <= 0) {
                        func_02064fcc(self, 1, 0x24);
                        self->unk_59A = self->room + 1;
                        self->step++;
                    }
                    break;
                case 3:
                    self->fade++;
                    if (self->fade >= 0x1F) {
                        func_020840a4(data_020fea78, 6, 15, 1, 1);
                        func_02083870(data_020fea78, 6, 15);
                        func_020840a4(data_020fea78, 6, 13, 1, 1);
                        func_02083870(data_020fea78, 6, 13);
                        func_020840a4(data_020fea78, 6, 14, 1, 1);
                        func_02083870(data_020fea78, 6, 14);
                        func_020840a4(data_020fea78, 6, 12, 1, 1);
                        func_02083870(data_020fea78, 6, 12);
                        func_02005f64(data_020fde94);
                        {
                            File file;

                            func_01ff9880(&file, data_ov038_022004c8, data_ov038_022004ec);
                            func_020833ec(data_020fea78, 6, 11, data_ov038_022009f0, NULL, &file);
                            func_020a63a0(self->loader, 6, 11, 0);
                            func_01ff98f8(&file);
                        }
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_020a63e8(self->loader) != 0) {
                        func_02005f64(data_020fde94);
                        {
                            File file;

                            func_01ff9880(&file, data_ov038_02200a00, data_ov038_02200a1c);
                            func_020833ec(data_020fea78, 6, 10, data_ov038_02200a38, NULL, &file);
                            func_020a63a0(self->loader, 6, 10, 0);
                            func_01ff98f8(&file);
                        }
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_020a63e8(self->loader) != 0) {
                        self->unk_2C0 = 1;
                        self->y       = data_ov038_02200898[self->room].y - 0x10;
                        self->step++;
                    }
                    break;
                case 6:
                    self->fade--;
                    if (self->fade <= 0) {
                        self->timer = 0x78;
                        self->step++;
                    }
                    break;
                case 7:
                    if (self->y < data_ov038_02200898[self->room].unk_0C - 0x10) {
                        self->y += 2;
                    }
                    self->timer--;
                    if (self->timer <= 0) {
                        func_02026d00(self->ctx, 0x3C);
                        self->timer = 0;
                        self->step  = 0;
                        self->state = 7;
                    }
                    break;
            }
            break;
        case 3:
            switch (self->step) {
                case 0:
                    self->timer = 0x64;
                    self->step++;
                    break;
                case 1:
                    self->timer--;
                    if (self->timer <= 0) {
                        func_020265b8(self->ctx, -1);
                        self->unk_2BA++;
                        func_02026d00(self->ctx, 0x3C);
                        self->timer = 0;
                        self->step  = 0;
                        self->state = 7;
                    }
                    break;
            }
            break;
        case 6:
            if (func_ov038_021ffd68(self) != 0) {
                self->state = 7;
            }
            break;
        case 7:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->unk_2C4 = 0;
                ret           = 2;
            }
            break;
        case 8:
            switch (self->step) {
                case 0:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        func_02026d00(self->ctx, 0x3C);
                        self->timer = 0;
                        self->step++;
                    }
                    break;
                case 1: {
                    s16 i;

                    func_0208a3ac(data_02102044, 0);
                    for (i = 0; i < 5; i++) {
                        func_0208a12c(data_02102044, 0, 0x20, i * 16 + 0x20, data_ov038_02200a44, i + 1);
                    }
                    func_0208a12c(data_02102044, 0, 0x10, self->timer * 16 + 0x20, data_ov038_02200a50);
                    if (func_0200953c(data_020fdd40, 3) != 0) {
                        self->timer = func_020259c0(self->ctx, self->timer - 1, 0, 4);
                    }
                    if (func_0200953c(data_020fdd40, 2) != 0) {
                        self->timer = func_020259c0(self->ctx, self->timer + 1, 0, 4);
                    }
                    if (func_0200953c(data_020fdd40, 4) != 0) {
                        self->step++;
                    }
                    break;
                }
                case 2:
                    func_0208a3ac(data_02102044, 0);
                    if (self->room != self->timer) {
                        self->room = self->timer;
                        {
                            File file;
                            char name[0x20];

                            func_01ff9880(&file, data_ov038_02200a00, data_ov038_02200a1c);
                            func_020840a4(data_020fea78, 6, 15, 1, 1);
                            func_02083870(data_020fea78, 6, 15);
                            func_020c19e4(name, sizeof(name), data_ov038_02200480, self->room + 1);
                            func_020833ec(data_020fea78, 6, 15, name, NULL, &file);
                            func_0208394c(data_020fea78, 6, 15, -1, -1);
                            func_01ff98f8(&file);
                        }
                    }
                    self->answer  = 0;
                    self->unk_544 = 0;
                    if (self->mask & (1 << self->room)) {
                        self->answer = data_ov038_02200478[self->room];
                        self->unk_544++;
                    }
                    self->unk_548 = 0;
                    if (self->unk_544 == 1) {
                        self->state = 3;
                    } else {
                        self->state = 1;
                    }
                    self->timer = 0;
                    func_02026cbc(self->ctx, 0x3C);
                    self->step = 0;
                    break;
            }
            break;
    }
    if (func_ov038_021fee44(self) != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 2);
        }
        ret = 1;
    }
    return ret;
}
}
