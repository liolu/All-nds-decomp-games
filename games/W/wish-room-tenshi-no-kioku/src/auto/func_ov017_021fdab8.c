#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Point;

typedef struct {
    u32 row[16];
} Tile;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x42C];
    u8 tiles[0xC000];
    s32 time;
    s16 wait;
    s16 fading;
    u8 dragging;
    s16 step;
    u32 rand[3];
    u8 archive[0x10];
} Obj;

void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
s32 func_020097c4(void *);
s32 func_0200983c(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
void func_0200a604(void *);
u32 func_0200a6a4(void *);
void func_020265b8(void *, s32);
void func_0202657c(void *, s32);
void func_02026f48(void *, s32);
void func_02065278(Obj *);
void func_02065294(Obj *);
s32 func_0207ecf8(void *, s32, s32, void *, void *);
s32 func_0207ef10(void *, s32, s32);
s32 func_0207ef78(void *, s32);
void *func_0207efd0(void *, s32, s32);
void func_02080d2c(void *, s32, s32);
void func_02080df4(void *, s32, s32, s32, s32, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
void func_02082090(void *, s32, s32, s32, s32, s32);
s32 func_02082538(void *, s32);
void func_02082ba8(void *, s32, s32);
void func_0208dd4c(void *, s32, s32);
s32 func_020b8508(s32, s32);
void func_020bfe98(void *, s32, s32);
void func_020c3bd8(s32, void *, s32);
void func_020c3c24(void *, void *, s32);
s32 func_ov017_021fcbc0(s16, s16, void *);
void func_ov017_021fd44c(Obj *);
void func_ov017_021fe24c(Obj *);
extern u8 data_020fdd5a[];
extern u8 data_020fdd98[];
extern u8 data_020fe160[];
extern u8 data_021077c0[];
extern u8 data_0210bc88[];
extern Point data_ov017_021fe3a0[];
extern u8 data_ov017_021fe370[];
extern u8 data_ov017_021fe380[];
extern u8 data_ov017_021fe390[];
extern u8 data_ov017_021fe3b0[];
extern u8 data_ov017_021fe3c0[];
extern u8 data_ov017_021fe3d0[];
extern u8 data_ov017_021fe3e0[];
extern u8 data_ov017_021fe3fc[];

s32 func_ov017_021fdab8(Obj *self) {
    s16 y;
    s16 x;
    s16 center;
    s16 count = 0;

    if (self->fading == 1) {
        return 0;
    }
    switch (self->step) {
        case 0:
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 0x2D, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 3, -16.0f, 0x2D, 0);
            func_0202657c(self->ctx, -1);
            self->step++;
            break;
        case 1:
            if (func_020819a0(data_0210bc88, 1) != 0) {
                self->step++;
                self->time = 0;
                func_0200a604(data_020fe160);
            }
            break;
        case 2: {
            s32 touched = 0;

            if (func_0200983c(data_020fdd5a) != 0) {
                s16 px = func_02009908(data_020fdd5a);
                s16 py = func_02009948(data_020fdd5a);
                if (func_ov017_021fcbc0(px, py, data_ov017_021fe3c0) != 0) {
                    func_0200a048(data_020fe160, 0, 0x26);
                    self->time = 330000;
                    touched    = 1;
                }
            } else if (func_020097c4(data_020fdd5a) == 0) {
                u32 level = func_0200a6a4(data_020fe160);
                if (level > 30000) {
                    self->time += level;
                    self->step = 10;
                    self->wait = 0;
                }
            }
            if (self->time > 30000) {
                func_ov017_021fe24c(self);
                self->time = 0;
                for (y = 70; y < 155; y++) {
                    center = 336.0 + -1.7 * (f32) y;
                    for (x = -20; x < 20; x++) {
                        if (self->tiles[(y % 8) * 8 + (y / 8) * 0x800 + ((0x100 - center + x) / 8) * 0x40 +
                                        (8 - (center + x % 8))] == 0) {
                            count++;
                        }
                    }
                }
                if (count > 3000) {
                    if (!touched) {
                        self->step = 10;
                    } else {
                        func_02026f48(self->ctx, 0);
                        func_02081740(data_0210bc88, 0, 0x3F, 1, 0.0f, 5, 0);
                        func_02081740(data_0210bc88, 1, 0x3F, 1, 0.0f, 5, 0);
                        self->step++;
                    }
                    func_020265b8(self->ctx, -1);
                }
            }
            break;
        }
        case 3:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_01ff9880(self->archive, data_ov017_021fe3e0, data_ov017_021fe3fc);
                func_0207ecf8(data_020fdd98, 8, 4, data_ov017_021fe380, self->archive);
                func_02080d2c(data_0210bc88, 1, 3);
                func_02080df4(data_0210bc88, 1, 3, 8, 4, 3);
                func_0207ef10(data_020fdd98, 8, 4);
                func_0207ecf8(data_020fdd98, 8, 4, data_ov017_021fe370, self->archive);
                func_02080d2c(data_0210bc88, 1, 2);
                func_02080df4(data_0210bc88, 1, 2, 8, 4, 2);
                func_0207ef10(data_020fdd98, 8, 4);
                func_020c3bd8(0, self->tiles, sizeof(self->tiles));
                func_01ff98f8(self->archive);
                func_02081740(data_0210bc88, 0, 0x3F, 3, 16.0f, 0x1E, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 3, 16.0f, 0x1E, 0);
                self->step++;
            }
            break;
        case 4:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_02065278(self);
                func_02082090(data_0210bc88, 1, 4, 8, 1, 200);
                self->wait = 120;
                self->step++;
            }
            break;
        case 5:
            if (func_02082538(data_0210bc88, 1) != 0) {
                func_020bfe98(self->tiles, 0, sizeof(self->tiles));
                self->step++;
            }
            break;
        case 6:
            self->wait--;
            if (self->wait <= 0) {
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 0x3C, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 0x3C, 0);
                self->step = 0;
                return 1;
            }
            break;
        case 10:
            self->wait++;
            if (self->wait >= 1) {
                self->wait = 0;
                func_ov017_021fe24c(self);
                if (func_020b8508(0x32, 1) == 0) {
                    func_0200a048(data_020fe160, 1, 0x32);
                }
                for (y = 70; y < 155; y++) {
                    center = 336.0 + -1.7 * (f32) y;
                    for (x = -20; x < 20; x++) {
                        if (self->tiles[(y % 8) * 8 + (y / 8) * 0x800 + ((0x100 - center + x) / 8) * 0x40 +
                                        (8 - (center + x % 8))] == 0) {
                            count++;
                        }
                    }
                }
                if (count > 3000) {
                    func_02026f48(self->ctx, 1);
                    func_02065294(self);
                    self->wait = 120;
                    self->step = 5;
                }
            }
            break;
    }
    return 0;
}
