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
s32 func_020097b4(void *);
s32 func_0200982c(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_0200a038(void *, s32, s32);
void func_0200a5f8(void *);
u32 func_0200a698(void *);
void func_02026ed4(void *, s32);
void func_02026e98(void *, s32);
void func_020278e0(void *, s32);
void func_0206598c(Obj *);
void func_020659a8(Obj *);
s32 func_0207f5c8(void *, s32, s32, void *, void *);
s32 func_0207f7e0(void *, s32, s32);
s32 func_0207f848(void *, s32);
void *func_0207f8a0(void *, s32, s32);
void func_020815fc(void *, s32, s32);
void func_020816c4(void *, s32, s32, s32, s32, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
void func_02082960(void *, s32, s32, s32, s32, s32);
s32 func_02082e08(void *, s32);
void func_02083478(void *, s32, s32);
void func_0208f618(void *, s32, s32);
s32 func_020b928c(s32, s32);
void func_020c0990(void *, s32, s32);
void func_020c36f4(s32, void *, s32);
void func_020c3750(void *, void *, s32);
s32 func_ov017_021fd640(s16, s16, void *);
void func_ov017_021fded4(Obj *);
void func_ov017_021fecd4(Obj *);
extern u8 data_020fdc9a[];
extern u8 data_020fdcd8[];
extern u8 data_020fe0a0[];
extern u8 data_02107bac[];
extern u8 data_0210c074[];
extern Point data_ov017_021fee24[];
extern u8 data_ov017_021fedf4[];
extern u8 data_ov017_021fee04[];
extern u8 data_ov017_021fee14[];
extern u8 data_ov017_021fee34[];
extern u8 data_ov017_021fee44[];
extern u8 data_ov017_021fee54[];
extern u8 data_ov017_021fee64[];
extern u8 data_ov017_021fee80[];

s32 func_ov017_021fdf90(Obj *self) {
    s16 y;
    s16 x;
    s16 center;
    s16 count = 0;

    if (self->fading == 1) {
        return 0;
    }
    switch (self->step) {
        case 0:
            if (func_02082270(data_0210c074, 1) != 0) {
                Tile *tiles;
                s32 empty;
                s16 i;
                s16 j;

                if (func_0200982c(data_020fdc9a) != 0) {
                    s16 px = func_020098f8(data_020fdc9a);
                    s16 py = func_02009938(data_020fdc9a);
                    if (func_ov017_021fd640(px, py, data_ov017_021fee34) != 0) {
                        func_0200a038(data_020fe0a0, 0, 0x32);
                        self->dragging = 1;
                    }
                } else if (self->dragging != 0 && func_020097b4(data_020fdc9a) != 0) {
                    s16 px = func_020098f8(data_020fdc9a);
                    s16 py = func_02009938(data_020fdc9a);
                    if (func_ov017_021fd640(px, py, data_ov017_021fee54) != 0) {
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
                func_020c0990(self->tiles, 0, sizeof(self->tiles));
                func_ov017_021fded4(self);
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
                    Tile tile = tiles[data_ov017_021fee24[i].x + data_ov017_021fee24[i].y * 32];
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
                    func_020278e0(self->ctx, 2);
                    func_0208f618(data_02107bac, 0x12, 1);
                    func_0208f618(data_02107bac, 0x12, 1);
                    self->wait = 90;
                }
            }
            break;
        case 1:
            self->wait--;
            if (self->wait <= 0) {
                self->step++;
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 0x1E, 0);
                func_02026ed4(self->ctx, -1);
            }
            break;
        case 2:
            if (func_02082270(data_0210c074, 1) != 0) {
                func_02083478(data_0210c074, 1, 0xC);
                func_0207f848(data_020fdcd8, 8);
                func_01ff9880(self->archive, data_ov017_021fee64, data_ov017_021fee80);
                func_0207f5c8(data_020fdcd8, 8, 2, data_ov017_021fedf4, self->archive);
                func_020815fc(data_0210c074, 1, 3);
                func_020816c4(data_0210c074, 1, 3, 8, 2, 3);
                func_0207f5c8(data_020fdcd8, 8, 3, data_ov017_021fee14, self->archive);
                func_020815fc(data_0210c074, 1, 2);
                func_020816c4(data_0210c074, 1, 2, 8, 3, 2);
                func_01ff98f8(self->archive);
                func_020c3750(M2C_FIELD(func_0207f8a0(data_020fdcd8, 8, 3), void **, 8), self->tiles, sizeof(self->tiles));
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
