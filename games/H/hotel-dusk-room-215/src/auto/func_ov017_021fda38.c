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
s32 func_020097dc(void *);
s32 func_02009854(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_0200a5e8(void *);
u32 func_0200a688(void *);
void func_020264d8(void *, s32);
void func_0202649c(void *, s32);
void func_02026e68(void *, s32);
void func_02064dc4(Obj *);
void func_02064de0(Obj *);
s32 func_0207e8a8(void *, s32, s32, void *, void *);
s32 func_0207eac0(void *, s32, s32);
s32 func_0207eb28(void *, s32);
void *func_0207eb80(void *, s32, s32);
void func_020808dc(void *, s32, s32);
void func_020809a4(void *, s32, s32, s32, s32, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
void func_02081c40(void *, s32, s32, s32, s32, s32);
s32 func_020820e8(void *, s32);
void func_02082758(void *, s32, s32);
void func_0208dc80(void *, s32, s32);
s32 func_020b821c(s32, s32);
void func_020bfbac(void *, s32, s32);
void func_020c38ec(s32, void *, s32);
void func_020c3938(void *, void *, s32);
s32 func_ov017_021fcb40(s16, s16, void *);
void func_ov017_021fd3cc(Obj *);
void func_ov017_021fe1cc(Obj *);
extern u8 data_020fd85a[];
extern u8 data_020fd898[];
extern u8 data_020fdc60[];
extern u8 data_02107740[];
extern u8 data_0210bc08[];
extern Point data_ov017_021fe320[];
extern u8 data_ov017_021fe2f0[];
extern u8 data_ov017_021fe300[];
extern u8 data_ov017_021fe310[];
extern u8 data_ov017_021fe330[];
extern u8 data_ov017_021fe340[];
extern u8 data_ov017_021fe350[];
extern u8 data_ov017_021fe360[];
extern u8 data_ov017_021fe37c[];

s32 func_ov017_021fda38(Obj *self) {
    s16 y;
    s16 x;
    s16 center;
    s16 count = 0;

    if (self->fading == 1) {
        return 0;
    }
    switch (self->step) {
        case 0:
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 0x2D, 0);
            func_020812f0(data_0210bc08, 1, 0x3F, 3, -16.0f, 0x2D, 0);
            func_0202649c(self->ctx, -1);
            self->step++;
            break;
        case 1:
            if (func_02081550(data_0210bc08, 1) != 0) {
                self->step++;
                self->time = 0;
                func_0200a5e8(data_020fdc60);
            }
            break;
        case 2: {
            s32 touched = 0;

            if (func_02009854(data_020fd85a) != 0) {
                s16 px = func_02009920(data_020fd85a);
                s16 py = func_02009960(data_020fd85a);
                if (func_ov017_021fcb40(px, py, data_ov017_021fe340) != 0) {
                    func_0200a060(data_020fdc60, 0, 0x26);
                    self->time = 330000;
                    touched    = 1;
                }
            } else if (func_020097dc(data_020fd85a) == 0) {
                u32 level = func_0200a688(data_020fdc60);
                if (level > 30000) {
                    self->time += level;
                    self->step = 10;
                    self->wait = 0;
                }
            }
            if (self->time > 30000) {
                func_ov017_021fe1cc(self);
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
                        func_02026e68(self->ctx, 0);
                        func_020812f0(data_0210bc08, 0, 0x3F, 1, 0.0f, 5, 0);
                        func_020812f0(data_0210bc08, 1, 0x3F, 1, 0.0f, 5, 0);
                        self->step++;
                    }
                    func_020264d8(self->ctx, -1);
                }
            }
            break;
        }
        case 3:
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_01ff9880(self->archive, data_ov017_021fe360, data_ov017_021fe37c);
                func_0207e8a8(data_020fd898, 8, 4, data_ov017_021fe300, self->archive);
                func_020808dc(data_0210bc08, 1, 3);
                func_020809a4(data_0210bc08, 1, 3, 8, 4, 3);
                func_0207eac0(data_020fd898, 8, 4);
                func_0207e8a8(data_020fd898, 8, 4, data_ov017_021fe2f0, self->archive);
                func_020808dc(data_0210bc08, 1, 2);
                func_020809a4(data_0210bc08, 1, 2, 8, 4, 2);
                func_0207eac0(data_020fd898, 8, 4);
                func_020c38ec(0, self->tiles, sizeof(self->tiles));
                func_01ff98f8(self->archive);
                func_020812f0(data_0210bc08, 0, 0x3F, 3, 16.0f, 0x1E, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 3, 16.0f, 0x1E, 0);
                self->step++;
            }
            break;
        case 4:
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_02064dc4(self);
                func_02081c40(data_0210bc08, 1, 4, 8, 1, 200);
                self->wait = 120;
                self->step++;
            }
            break;
        case 5:
            if (func_020820e8(data_0210bc08, 1) != 0) {
                func_020bfbac(self->tiles, 0, sizeof(self->tiles));
                self->step++;
            }
            break;
        case 6:
            self->wait--;
            if (self->wait <= 0) {
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 0x3C, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 0x3C, 0);
                self->step = 0;
                return 1;
            }
            break;
        case 10:
            self->wait++;
            if (self->wait >= 1) {
                self->wait = 0;
                func_ov017_021fe1cc(self);
                if (func_020b821c(0x32, 1) == 0) {
                    func_0200a060(data_020fdc60, 1, 0x32);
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
                    func_02026e68(self->ctx, 1);
                    func_02064de0(self);
                    self->wait = 120;
                    self->step = 5;
                }
            }
            break;
    }
    return 0;
}
