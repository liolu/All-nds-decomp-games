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
s32 func_02009870(void *);
s32 func_020098e8(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4(void *, s32, s32);
void func_0200a6b0(void *);
u32 func_0200a750(void *);
void func_02027530(void *, s32);
void func_020274f4(void *, s32);
void func_02027f04(void *, s32);
void func_02065cb4(Obj *);
void func_02065cd0(Obj *);
s32 func_020800bc(void *, s32, s32, void *, void *);
s32 func_020802d4(void *, s32, s32);
s32 func_0208033c(void *, s32);
void *func_02080394(void *, s32, s32);
void func_020820f0(void *, s32, s32);
void func_020821b8(void *, s32, s32, s32, s32, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
void func_02083454(void *, s32, s32, s32, s32, s32);
s32 func_020838fc(void *, s32);
void func_02083f6c(void *, s32, s32);
void func_0208f5c4(void *, s32, s32);
s32 func_020ba2c0(s32, s32);
void func_020c1c50(void *, s32, s32);
void func_020c5a94(s32, void *, s32);
void func_020c5ae0(void *, void *, s32);
s32 func_ov017_02200080(s16, s16, void *);
void func_ov017_02200914(Obj *);
void func_ov017_02201714(Obj *);
extern u8 data_02100d3a[];
extern u8 data_02100d78[];
extern u8 data_02101140[];
extern u8 data_0210ac48[];
extern u8 data_0210f110[];
extern Point data_ov017_02201868[];
extern u8 data_ov017_02201838[];
extern u8 data_ov017_02201848[];
extern u8 data_ov017_02201858[];
extern u8 data_ov017_02201878[];
extern u8 data_ov017_02201888[];
extern u8 data_ov017_02201898[];
extern u8 data_ov017_022018a8[];
extern u8 data_ov017_022018c4[];

s32 func_ov017_02200f80(Obj *self) {
    s16 y;
    s16 x;
    s16 center;
    s16 count = 0;

    if (self->fading == 1) {
        return 0;
    }
    switch (self->step) {
        case 0:
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 0x2D, 0);
            func_02082b04(data_0210f110, 1, 0x3F, 3, -16.0f, 0x2D, 0);
            func_020274f4(self->ctx, -1);
            self->step++;
            break;
        case 1:
            if (func_02082d64(data_0210f110, 1) != 0) {
                self->step++;
                self->time = 0;
                func_0200a6b0(data_02101140);
            }
            break;
        case 2: {
            s32 touched = 0;

            if (func_020098e8(data_02100d3a) != 0) {
                s16 px = func_020099b4(data_02100d3a);
                s16 py = func_020099f4(data_02100d3a);
                if (func_ov017_02200080(px, py, data_ov017_02201888) != 0) {
                    func_0200a0f4(data_02101140, 0, 0x26);
                    self->time = 330000;
                    touched    = 1;
                }
            } else if (func_02009870(data_02100d3a) == 0) {
                u32 level = func_0200a750(data_02101140);
                if (level > 30000) {
                    self->time += level;
                    self->step = 10;
                    self->wait = 0;
                }
            }
            if (self->time > 30000) {
                func_ov017_02201714(self);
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
                        func_02027f04(self->ctx, 0);
                        func_02082b04(data_0210f110, 0, 0x3F, 1, 0.0f, 5, 0);
                        func_02082b04(data_0210f110, 1, 0x3F, 1, 0.0f, 5, 0);
                        self->step++;
                    }
                    func_02027530(self->ctx, -1);
                }
            }
            break;
        }
        case 3:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_01ff9880(self->archive, data_ov017_022018a8, data_ov017_022018c4);
                func_020800bc(data_02100d78, 8, 4, data_ov017_02201848, self->archive);
                func_020820f0(data_0210f110, 1, 3);
                func_020821b8(data_0210f110, 1, 3, 8, 4, 3);
                func_020802d4(data_02100d78, 8, 4);
                func_020800bc(data_02100d78, 8, 4, data_ov017_02201838, self->archive);
                func_020820f0(data_0210f110, 1, 2);
                func_020821b8(data_0210f110, 1, 2, 8, 4, 2);
                func_020802d4(data_02100d78, 8, 4);
                func_020c5a94(0, self->tiles, sizeof(self->tiles));
                func_01ff98f8(self->archive);
                func_02082b04(data_0210f110, 0, 0x3F, 3, 16.0f, 0x1E, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 3, 16.0f, 0x1E, 0);
                self->step++;
            }
            break;
        case 4:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_02065cb4(self);
                func_02083454(data_0210f110, 1, 4, 8, 1, 200);
                self->wait = 120;
                self->step++;
            }
            break;
        case 5:
            if (func_020838fc(data_0210f110, 1) != 0) {
                func_020c1c50(self->tiles, 0, sizeof(self->tiles));
                self->step++;
            }
            break;
        case 6:
            self->wait--;
            if (self->wait <= 0) {
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 0x3C, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 0x3C, 0);
                self->step = 0;
                return 1;
            }
            break;
        case 10:
            self->wait++;
            if (self->wait >= 1) {
                self->wait = 0;
                func_ov017_02201714(self);
                if (func_020ba2c0(0x32, 1) == 0) {
                    func_0200a0f4(data_02101140, 1, 0x32);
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
                    func_02027f04(self->ctx, 1);
                    func_02065cd0(self);
                    self->wait = 120;
                    self->step = 5;
                }
            }
            break;
    }
    return 0;
}
