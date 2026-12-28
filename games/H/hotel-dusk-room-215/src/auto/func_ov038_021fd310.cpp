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

void func_02005f7c(void *);
s32 func_02009554(void *, s32);
s32 func_020258e0(void *, s32, s32, s32);
void func_0202649c(void *, s32);
void func_020264d8(void *, s32);
void func_02026b98(void *, s32);
void func_02026c20(void *, s32);
void func_0204d480(State *, s32);
void func_0205a1ac(void *);
void func_0205aa8c(void *, s32, s32);
void func_02064c80(void *);
void func_02064dc4(void *);
s32 func_02081550(void *, s32);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_02089d68(void *, s32, s16, s16, const char *, ...);
void func_0208a028(void *, s32);
s32 func_02097350(void *);
void func_020989bc(void *, s32);
void func_020a6398(void *, s32, s32, s32);
s32 func_020a63e0(void *);
s32 func_020c16f8(char *, u32, const char *, ...);
void func_ov038_021fdf74(Obj *);
s32 func_ov038_021fe830(Obj *);
s32 func_ov038_021fed68(Obj *);
s32 func_ov038_021ffc80(Obj *);

void func_02064b18(void *, s32, s32);
void func_02026bdc(void *, s32);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02082f9c(void *, s32, s16, void *, void *, File *);
s32 func_020834fc(void *, s32, s16, s32, s32);
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern State data_020ff87c;
extern Touch data_020ff97c;
extern const Slot data_ov038_02200798[];
extern const char data_ov038_02200398[];
extern const char data_ov038_02200934[];
extern const char data_ov038_02200940[];
extern s8 data_ov038_02200390[];
extern u8 data_020fd840[];
extern u8 data_020fdfb4[];
extern u8 data_02101b44[];
extern u8 data_021046b8[];
extern u8 data_0211018c[];
extern u8 data_ov038_022003e0[];
extern u8 data_ov038_02200404[];
extern u8 data_ov038_022008e0[];
extern u8 data_ov038_022008f0[];
extern u8 data_ov038_0220090c[];
extern u8 data_ov038_02200928[];

s32 func_ov038_021fd310(Obj *self) {
    s32 ret = 0;

    func_02064c80(self);
    func_ov038_021fdf74(self);
    if (self->unk_59C != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 0);
        }
        data_020ff97c.unk_7A  = 0;
        data_020ff97c.unk_7C  = 0;
        self->unk_59C         = 0;
        data_020ff87c.unk_5CC = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(data_020fdfb4);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_0205aa8c(data_020fdfb4, 1, 0);
    }
    switch (self->state) {
        case 0:
            break;
        case 1:
            switch (self->step) {
                case 0:
                    func_02026c20(self->ctx, 0x3C);
                    self->step++;
                    break;
                case 1:
                    self->zoom += 0.02f * (5.45f - self->zoom);
                    self->unk_55C += 0.02f * (0.0f - self->unk_55C);
                    self->unk_560 += 0.02f * (0.0f - self->unk_560);
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        self->zoom    = 3.0f;
                        self->unk_55C = 0.0f;
                        self->unk_560 = 0.0f;
                        self->unk_2B4 = -1;
                        self->unk_2B6 = -1;
                        func_02026bdc(self->ctx, 0x3C);
                        self->step  = 0;
                        self->state = 4;
                    }
                    break;
            }
            break;
        case 4:
            if (func_ov038_021fe830(self) != 0) {
                self->state = 2;
            }
            break;
        case 5:
            switch (self->step) {
                case 0:
                    func_020264d8(self->ctx, -1);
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
                    func_0202649c(self->ctx, -1);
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
                    func_02026b98(self->ctx, 0x3C);
                    func_020264d8(self->ctx, -1);
                    self->unk_2BA++;
                    self->timer = 0;
                    self->step++;
                    break;
                case 1:
                    self->timer--;
                    if (self->timer > 0) {
                        break;
                    }
                    func_02064dc4(self);
                    self->timer = 0x78;
                    self->step++;
                /* fallthrough */
                case 2:
                    self->timer--;
                    if (self->timer <= 0) {
                        func_02064b18(self, 1, 0x24);
                        self->unk_59A = self->room + 1;
                        self->step++;
                    }
                    break;
                case 3:
                    self->fade++;
                    if (self->fade >= 0x1F) {
                        func_02083c54(data_020fe578, 6, 15, 1, 1);
                        func_02083420(data_020fe578, 6, 15);
                        func_02083c54(data_020fe578, 6, 13, 1, 1);
                        func_02083420(data_020fe578, 6, 13);
                        func_02083c54(data_020fe578, 6, 14, 1, 1);
                        func_02083420(data_020fe578, 6, 14);
                        func_02083c54(data_020fe578, 6, 12, 1, 1);
                        func_02083420(data_020fe578, 6, 12);
                        func_02005f7c(data_020fd994);
                        {
                            File file;

                            func_01ff9880(&file, data_ov038_022003e0, data_ov038_02200404);
                            func_02082f9c(data_020fe578, 6, 11, data_ov038_022008e0, NULL, &file);
                            func_020a6398(self->loader, 6, 11, 0);
                            func_01ff98f8(&file);
                        }
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_020a63e0(self->loader) != 0) {
                        func_02005f7c(data_020fd994);
                        {
                            File file;

                            func_01ff9880(&file, data_ov038_022008f0, data_ov038_0220090c);
                            func_02082f9c(data_020fe578, 6, 10, data_ov038_02200928, NULL, &file);
                            func_020a6398(self->loader, 6, 10, 0);
                            func_01ff98f8(&file);
                        }
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_020a63e0(self->loader) != 0) {
                        self->unk_2C0 = 1;
                        self->y       = data_ov038_02200798[self->room].y - 0x10;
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
                    if (self->y < data_ov038_02200798[self->room].unk_0C - 0x10) {
                        self->y += 2;
                    }
                    self->timer--;
                    if (self->timer <= 0) {
                        func_02026c20(self->ctx, 0x3C);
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
                        func_020264d8(self->ctx, -1);
                        self->unk_2BA++;
                        func_02026c20(self->ctx, 0x3C);
                        self->timer = 0;
                        self->step  = 0;
                        self->state = 7;
                    }
                    break;
            }
            break;
        case 6:
            if (func_ov038_021ffc80(self) != 0) {
                self->state = 7;
            }
            break;
        case 7:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->unk_2C4 = 0;
                ret           = 2;
            }
            break;
        case 8:
            switch (self->step) {
                case 0:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        func_02026c20(self->ctx, 0x3C);
                        self->timer = 0;
                        self->step++;
                    }
                    break;
                case 1: {
                    s16 i;

                    func_0208a028(data_02101b44, 0);
                    for (i = 0; i < 5; i++) {
                        func_02089d68(data_02101b44, 0, 0x20, i * 16 + 0x20, data_ov038_02200934, i + 1);
                    }
                    func_02089d68(data_02101b44, 0, 0x10, self->timer * 16 + 0x20, data_ov038_02200940);
                    if (func_02009554(data_020fd840, 3) != 0) {
                        self->timer = func_020258e0(self->ctx, self->timer - 1, 0, 4);
                    }
                    if (func_02009554(data_020fd840, 2) != 0) {
                        self->timer = func_020258e0(self->ctx, self->timer + 1, 0, 4);
                    }
                    if (func_02009554(data_020fd840, 4) != 0) {
                        self->step++;
                    }
                    break;
                }
                case 2:
                    func_0208a028(data_02101b44, 0);
                    if (self->room != self->timer) {
                        self->room = self->timer;
                        {
                            File file;
                            char name[0x20];

                            func_01ff9880(&file, data_ov038_022008f0, data_ov038_0220090c);
                            func_02083c54(data_020fe578, 6, 15, 1, 1);
                            func_02083420(data_020fe578, 6, 15);
                            func_020c16f8(name, sizeof(name), data_ov038_02200398, self->room + 1);
                            func_02082f9c(data_020fe578, 6, 15, name, NULL, &file);
                            func_020834fc(data_020fe578, 6, 15, -1, -1);
                            func_01ff98f8(&file);
                        }
                    }
                    self->answer  = 0;
                    self->unk_544 = 0;
                    if (self->mask & (1 << self->room)) {
                        self->answer = data_ov038_02200390[self->room];
                        self->unk_544++;
                    }
                    self->unk_548 = 0;
                    if (self->unk_544 == 1) {
                        self->state = 3;
                    } else {
                        self->state = 1;
                    }
                    self->timer = 0;
                    func_02026bdc(self->ctx, 0x3C);
                    self->step = 0;
                    break;
            }
            break;
    }
    if (func_ov038_021fed68(self) != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 2);
        }
        ret = 1;
    }
    return ret;
}
}
