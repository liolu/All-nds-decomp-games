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

s32 func_ov017_021fd488(Obj *self) {
    s16 y;
    s16 x;
    s16 center;
    s16 count = 0;

    if (self->fading == 1) {
        return 0;
    }
    switch (self->step) {
        case 0:
            if (func_02081550(data_0210bc08, 1) != 0) {
                Tile *tiles;
                s32 empty;
                s16 i;
                s16 j;

                if (func_02009854(data_020fd85a) != 0) {
                    s16 px = func_02009920(data_020fd85a);
                    s16 py = func_02009960(data_020fd85a);
                    if (func_ov017_021fcb40(px, py, data_ov017_021fe330) != 0) {
                        func_0200a060(data_020fdc60, 0, 0x32);
                        self->dragging = 1;
                    }
                } else if (self->dragging != 0 && func_020097dc(data_020fd85a) != 0) {
                    s16 px = func_02009920(data_020fd85a);
                    s16 py = func_02009960(data_020fd85a);
                    if (func_ov017_021fcb40(px, py, data_ov017_021fe350) != 0) {
                        for (y = 0; y < 0xC0; y++) {
                            for (x = 0; x < 0x100; x++) {
                                if ((px - y) * (px - y) + (py - x) * (py - x) <= 0x40) {
                                    self->tiles[(y % 8) * 8 + (y / 8) * 0x800 + ((0x100 - x) / 8) * 0x40 + (8 - x % 8)] = 0;
                                }
                            }
                        }
                    } else {
                        self->dragging = 0;
                    }
                } else {
                    self->dragging = 0;
                }
                func_020bfbac(self->tiles, 0, sizeof(self->tiles));
                func_ov017_021fd3cc(self);
                for (y = 70; y < 120; y++) {
                    center = 298.0 + -1.67 * (f32) y;
                    for (x = -15; x < 15; x++) {
                        if (self->tiles[(y % 8) * 8 + (y / 8) * 0x800 + ((0x100 - center + x) / 8) * 0x40 +
                                        (8 - (center + x % 8))] == 0) {
                            count++;
                        }
                    }
                }
                tiles = (Tile *) self->tiles;
                empty = 1;
                for (i = 0; i < 4; i++) {
                    Tile tile = tiles[data_ov017_021fe320[i].x + data_ov017_021fe320[i].y * 32];
                    for (j = 0; j < 16; j++) {
                        if (tile.row[j] != 0) {
                            empty = 0;
                            break;
                        }
                    }
                    if (!empty) {
                        break;
                    }
                }
                if (count > 1200 && empty) {
                    self->step++;
                    func_02026e68(self->ctx, 2);
                    func_0208dc80(data_02107740, 0x12, 1);
                    func_0208dc80(data_02107740, 0x12, 1);
                    self->wait = 90;
                }
            }
            break;
        case 1:
            self->wait--;
            if (self->wait <= 0) {
                self->step++;
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 0x1E, 0);
                func_020264d8(self->ctx, -1);
            }
            break;
        case 2:
            if (func_02081550(data_0210bc08, 1) != 0) {
                func_02082758(data_0210bc08, 1, 0xC);
                func_0207eb28(data_020fd898, 8);
                func_01ff9880(self->archive, data_ov017_021fe360, data_ov017_021fe37c);
                func_0207e8a8(data_020fd898, 8, 2, data_ov017_021fe2f0, self->archive);
                func_020808dc(data_0210bc08, 1, 3);
                func_020809a4(data_0210bc08, 1, 3, 8, 2, 3);
                func_0207e8a8(data_020fd898, 8, 3, data_ov017_021fe310, self->archive);
                func_020808dc(data_0210bc08, 1, 2);
                func_020809a4(data_0210bc08, 1, 2, 8, 3, 2);
                func_01ff98f8(self->archive);
                func_020c3938(M2C_FIELD(func_0207eb80(data_020fd898, 8, 3), void **, 8), self->tiles, sizeof(self->tiles));
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
