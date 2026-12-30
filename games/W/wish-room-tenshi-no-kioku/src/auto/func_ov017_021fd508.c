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

s32 func_ov017_021fd508(Obj *self) {
    s16 y;
    s16 x;
    s16 center;
    s16 count = 0;

    if (self->fading == 1) {
        return 0;
    }
    switch (self->step) {
        case 0:
            if (func_020819a0(data_0210bc88, 1) != 0) {
                Tile *tiles;
                s32 empty;
                s16 i;
                s16 j;

                if (func_0200983c(data_020fdd5a) != 0) {
                    s16 px = func_02009908(data_020fdd5a);
                    s16 py = func_02009948(data_020fdd5a);
                    if (func_ov017_021fcbc0(px, py, data_ov017_021fe3b0) != 0) {
                        func_0200a048(data_020fe160, 0, 0x32);
                        self->dragging = 1;
                    }
                } else if (self->dragging != 0 && func_020097c4(data_020fdd5a) != 0) {
                    s16 px = func_02009908(data_020fdd5a);
                    s16 py = func_02009948(data_020fdd5a);
                    if (func_ov017_021fcbc0(px, py, data_ov017_021fe3d0) != 0) {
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
                func_020bfe98(self->tiles, 0, sizeof(self->tiles));
                func_ov017_021fd44c(self);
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
                    Tile tile = tiles[data_ov017_021fe3a0[i].x + data_ov017_021fe3a0[i].y * 32];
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
                    func_02026f48(self->ctx, 2);
                    func_0208dd4c(data_021077c0, 0x12, 1);
                    func_0208dd4c(data_021077c0, 0x12, 1);
                    self->wait = 90;
                }
            }
            break;
        case 1:
            self->wait--;
            if (self->wait <= 0) {
                self->step++;
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 0x1E, 0);
                func_020265b8(self->ctx, -1);
            }
            break;
        case 2:
            if (func_020819a0(data_0210bc88, 1) != 0) {
                func_02082ba8(data_0210bc88, 1, 0xC);
                func_0207ef78(data_020fdd98, 8);
                func_01ff9880(self->archive, data_ov017_021fe3e0, data_ov017_021fe3fc);
                func_0207ecf8(data_020fdd98, 8, 2, data_ov017_021fe370, self->archive);
                func_02080d2c(data_0210bc88, 1, 3);
                func_02080df4(data_0210bc88, 1, 3, 8, 2, 3);
                func_0207ecf8(data_020fdd98, 8, 3, data_ov017_021fe390, self->archive);
                func_02080d2c(data_0210bc88, 1, 2);
                func_02080df4(data_0210bc88, 1, 2, 8, 3, 2);
                func_01ff98f8(self->archive);
                func_020c3c24(M2C_FIELD(func_0207efd0(data_020fdd98, 8, 3), void **, 8), self->tiles, sizeof(self->tiles));
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
