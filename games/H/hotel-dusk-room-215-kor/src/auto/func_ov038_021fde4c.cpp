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

void func_02005f54(void *);
s32 func_0200952c(void *, s32);
s32 func_02026288(void *, s32, s32, s32);
void func_02026e98(void *, s32);
void func_02026ed4(void *, s32);
void func_02027610(void *, s32);
void func_02027698(void *, s32);
void func_0204dd7c(State *, s32);
void func_0205ab04(void *);
void func_0205b3e4(void *, s32, s32);
void func_02065848(void *);
void func_0206598c(void *);
s32 func_02082270(void *, s32);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_0208aa88(void *, s32, s16, s16, const char *, ...);
void func_0208ad44(void *, s32);
s32 func_02098c64(void *);
void func_0209a464(void *, s32);
void func_020a768c(void *, s32, s32, s32);
s32 func_020a76d4(void *);
s32 func_020c1760(char *, u32, const char *, ...);
void func_ov038_021feab8(Obj *);
s32 func_ov038_021ff374(Obj *);
s32 func_ov038_021ff8c8(Obj *);
s32 func_ov038_022007ec(Obj *);

void func_020656e0(void *, s32, s32);
void func_02027654(void *, s32);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02083cbc(void *, s32, s16, void *, void *, File *);
s32 func_0208421c(void *, s32, s16, s32, s32);
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern State data_020ffcc0;
extern Touch data_020ffdc0;
extern const Slot data_ov038_0220126c[];
extern const char data_ov038_02200ee4[];
extern const char data_ov038_0220142c[];
extern const char data_ov038_02201438[];
extern s8 data_ov038_02200edc[];
extern u8 data_020fdc80[];
extern u8 data_020fe3f8[];
extern u8 data_02101f88[];
extern u8 data_02104afc[];
extern u8 data_021105f8[];
extern u8 data_ov038_02200f2c[];
extern u8 data_ov038_02200f50[];
extern u8 data_ov038_022013d8[];
extern u8 data_ov038_022013e8[];
extern u8 data_ov038_02201404[];
extern u8 data_ov038_02201420[];

s32 func_ov038_021fde4c(Obj *self) {
    s32 ret = 0;

    func_02065848(self);
    func_ov038_021feab8(self);
    if (self->unk_59C != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 0);
        }
        data_020ffdc0.unk_7A  = 0;
        data_020ffdc0.unk_7C  = 0;
        self->unk_59C         = 0;
        data_020ffcc0.unk_5CC = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(data_020fe3f8);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_0205b3e4(data_020fe3f8, 1, 0);
    }
    switch (self->state) {
        case 0:
            break;
        case 1:
            switch (self->step) {
                case 0:
                    func_02027698(self->ctx, 0x3C);
                    self->step++;
                    break;
                case 1:
                    self->zoom += 0.02f * (5.45f - self->zoom);
                    self->unk_55C += 0.02f * (0.0f - self->unk_55C);
                    self->unk_560 += 0.02f * (0.0f - self->unk_560);
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->zoom    = 3.0f;
                        self->unk_55C = 0.0f;
                        self->unk_560 = 0.0f;
                        self->unk_2B4 = -1;
                        self->unk_2B6 = -1;
                        func_02027654(self->ctx, 0x3C);
                        self->step  = 0;
                        self->state = 4;
                    }
                    break;
            }
            break;
        case 4:
            if (func_ov038_021ff374(self) != 0) {
                self->state = 2;
            }
            break;
        case 5:
            switch (self->step) {
                case 0:
                    func_02026ed4(self->ctx, -1);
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
                    func_02026e98(self->ctx, -1);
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
                    func_02027610(self->ctx, 0x3C);
                    func_02026ed4(self->ctx, -1);
                    self->unk_2BA++;
                    self->timer = 0;
                    self->step++;
                    break;
                case 1:
                    self->timer--;
                    if (self->timer > 0) {
                        break;
                    }
                    func_0206598c(self);
                    self->timer = 0x78;
                    self->step++;
                /* fallthrough */
                case 2:
                    self->timer--;
                    if (self->timer <= 0) {
                        func_020656e0(self, 1, 0x24);
                        self->unk_59A = self->room + 1;
                        self->step++;
                    }
                    break;
                case 3:
                    self->fade++;
                    if (self->fade >= 0x1F) {
                        func_02084974(data_020fe9bc, 6, 15, 1, 1);
                        func_02084140(data_020fe9bc, 6, 15);
                        func_02084974(data_020fe9bc, 6, 13, 1, 1);
                        func_02084140(data_020fe9bc, 6, 13);
                        func_02084974(data_020fe9bc, 6, 14, 1, 1);
                        func_02084140(data_020fe9bc, 6, 14);
                        func_02084974(data_020fe9bc, 6, 12, 1, 1);
                        func_02084140(data_020fe9bc, 6, 12);
                        func_02005f54(data_020fddd4);
                        {
                            File file;

                            func_01ff9880(&file, data_ov038_02200f2c, data_ov038_02200f50);
                            func_02083cbc(data_020fe9bc, 6, 11, data_ov038_022013d8, NULL, &file);
                            func_020a768c(self->loader, 6, 11, 0);
                            func_01ff98f8(&file);
                        }
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_020a76d4(self->loader) != 0) {
                        func_02005f54(data_020fddd4);
                        {
                            File file;

                            func_01ff9880(&file, data_ov038_022013e8, data_ov038_02201404);
                            func_02083cbc(data_020fe9bc, 6, 10, data_ov038_02201420, NULL, &file);
                            func_020a768c(self->loader, 6, 10, 0);
                            func_01ff98f8(&file);
                        }
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_020a76d4(self->loader) != 0) {
                        self->unk_2C0 = 1;
                        self->y       = data_ov038_0220126c[self->room].y - 0x10;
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
                    if (self->y < data_ov038_0220126c[self->room].unk_0C - 0x10) {
                        self->y += 2;
                    }
                    self->timer--;
                    if (self->timer <= 0) {
                        func_02027698(self->ctx, 0x3C);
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
                        func_02026ed4(self->ctx, -1);
                        self->unk_2BA++;
                        func_02027698(self->ctx, 0x3C);
                        self->timer = 0;
                        self->step  = 0;
                        self->state = 7;
                    }
                    break;
            }
            break;
        case 6:
            if (func_ov038_022007ec(self) != 0) {
                self->state = 7;
            }
            break;
        case 7:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->unk_2C4 = 0;
                ret           = 2;
            }
            break;
        case 8:
            switch (self->step) {
                case 0:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        func_02027698(self->ctx, 0x3C);
                        self->timer = 0;
                        self->step++;
                    }
                    break;
                case 1: {
                    s16 i;

                    func_0208ad44(data_02101f88, 0);
                    for (i = 0; i < 5; i++) {
                        func_0208aa88(data_02101f88, 0, 0x20, i * 16 + 0x20, data_ov038_0220142c, i + 1);
                    }
                    func_0208aa88(data_02101f88, 0, 0x10, self->timer * 16 + 0x20, data_ov038_02201438);
                    if (func_0200952c(data_020fdc80, 3) != 0) {
                        self->timer = func_02026288(self->ctx, self->timer - 1, 0, 4);
                    }
                    if (func_0200952c(data_020fdc80, 2) != 0) {
                        self->timer = func_02026288(self->ctx, self->timer + 1, 0, 4);
                    }
                    if (func_0200952c(data_020fdc80, 4) != 0) {
                        self->step++;
                    }
                    break;
                }
                case 2:
                    func_0208ad44(data_02101f88, 0);
                    if (self->room != self->timer) {
                        self->room = self->timer;
                        {
                            File file;
                            char name[0x20];

                            func_01ff9880(&file, data_ov038_022013e8, data_ov038_02201404);
                            func_02084974(data_020fe9bc, 6, 15, 1, 1);
                            func_02084140(data_020fe9bc, 6, 15);
                            func_020c1760(name, sizeof(name), data_ov038_02200ee4, self->room + 1);
                            func_02083cbc(data_020fe9bc, 6, 15, name, NULL, &file);
                            func_0208421c(data_020fe9bc, 6, 15, -1, -1);
                            func_01ff98f8(&file);
                        }
                    }
                    self->answer  = 0;
                    self->unk_544 = 0;
                    if (self->mask & (1 << self->room)) {
                        self->answer = data_ov038_02200edc[self->room];
                        self->unk_544++;
                    }
                    self->unk_548 = 0;
                    if (self->unk_544 == 1) {
                        self->state = 3;
                    } else {
                        self->state = 1;
                    }
                    self->timer = 0;
                    func_02027654(self->ctx, 0x3C);
                    self->step = 0;
                    break;
            }
            break;
    }
    if (func_ov038_021ff8c8(self) != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 2);
        }
        ret = 1;
    }
    return ret;
}
}
